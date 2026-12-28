pipeline {
    agent {label 'cpp'}
    stages {
        stage('構成'){
            steps {sh 'cmake -S . -B build'}   
        }
        stage('ビルド') {
            steps { sh 'cmake --build build' }
        }
        stage('テスト') {
            steps { sh 'ctest --test-dir build --output-on-failure --output-junit results.xml'}
        }
    }
    post {
        always {
            junit 'build/results.xml'
        }
        success {
            archiveArtifacts 'build/app'
        }
    }
}
