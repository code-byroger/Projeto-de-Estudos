#include "Funcao.h"

void AdicionandoSom()
{
	/*
	* adicionar som em arquivo .wav
	*	Baixe o som através do link https://freesound.org/
	*	Coloque no arquivo .cpp
	*	Clique com botão direito do mouse sobre o projeto e escolha propriedades(properties)
	*	Depois expanda vinculador(Linker) clique em Entrada(input)
	*	Clique em Dependências adicionais(additional dependences) logo em seguida na seta que aparece e depois em edit(editar)
	*	Digite o seguinte comando Winmm.lib e pressione ok e seguida ok.
	* cloque o seguinte código
	* #include <iostream>
	#include <windows.h>
 
	using namespace std;
 
	int main()
	{
		PlaySound(L"shout.wav", NULL, SND_SYNC);
		return 0;
	}
		precione CTRL + F5
		Se der erro coloque o seguinte código
		#include <iostream>
	#include <windows.h>

	using namespace std;

	int main()
	{
		PlaySound(TEXT("piano.wav"), NULL, SND_FILENAME | SND_ASYNC);
		return 0;
	}
	*/
	/*
	* Para reproduzir som em MP3 coloque o seguinte código
	* #include <iostream>
#include <Windows.h>
#pragma comment(lib, "Winmm.lib")
 
int main()
{
    MCIERROR Erro =
        mciSendString(L"open E:\\TEMP\\Teste.mp3 type mpegvideo alias MusicaEmMp3",NULL, 0, 0);
 
    if (Erro == 0)
    {
        Erro = mciSendString(L"play MusicaEmMp3 wait", NULL, 0, 0);
        mciSendString(L"close MusicaEmMp3", NULL, 0, 0);
    }
 
    return 0;
}
Substitua o caminho para o caminho do mp3 que deseja dar play: E:\\TEMP\\Teste.mp3
	*/
}