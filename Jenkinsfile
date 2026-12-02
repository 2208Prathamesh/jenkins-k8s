
pipeline {
    agent any

    stages {

        stage('Build') {
            steps {
                bat 'docker build -t web-app:%BUILD_NUMBER% .'
            }
        }

        stage('Test') {
            steps {
                bat 'docker run --rm --entrypoint sh web-app:%BUILD_NUMBER% -c "test -f /usr/share/nginx/html/index.html"'
                echo 'Application test passed'
            }
        }

        stage('Deploy') {
            steps {
                bat 'minikube image load web-app:%BUILD_NUMBER%'

                bat '''powershell -NoProfile -Command "(Get-Content deployment.yaml) -replace 'web-app:latest', 'web-app:%BUILD_NUMBER%' | Set-Content deployment.yaml"'''

                bat 'kubectl apply -f deployment.yaml'
                bat 'kubectl apply -f service.yaml'
                bat 'kubectl rollout status deployment/web-app'
            }
        }
    }
}
