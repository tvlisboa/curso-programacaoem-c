/* Definindo o tipo de variavel
 * Estamos usando uma constante
 */
const menu = document.querySelector('nav ul');
const menuBtn = document.querySelector('.menu-open');
const closeBtn = document.querySelector('.menu-close');

/* quando o usuario clicar - vai abrir o menu */
menuBtn.addEventListener('click', () => {
  menu.classList.add('open');
});

/* quando o usuario clicar - vai fechar o menu */
closeBtn.addEventListener('click', () => {
  menu.classList.remove('open');
});
