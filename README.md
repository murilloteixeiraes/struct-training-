
---

### Como colocar no seu GitHub agora
Você tem duas opções rápidas:

* **Pelo site do GitHub (mais fácil):**
  1. Na página do repositório `struct-training-`, clique em **Add file > Create new file**.
  2. Digite exatamente `README.md` como nome do arquivo.
  3. Cole o texto acima e clique em **Commit changes...**.

* **Pelo Git Bash (na mesma pasta `~/Desktop/cod c/aulas_ex`):**
  Crie o arquivo `README.md` dentro da pasta com esse conteúdo e rode:
  ```bash
  git add README.md
  git commit -m "Adiciona README.md com descricao dos estudos em C"
  git push origin main
