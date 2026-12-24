#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			struct DictionaryEntryEnumerator
			{
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "DictionaryEntryEnumerator", BNM::Image("Photon3Unity3D.dll"));
				}
				
				void* /*GENERICTYPE*/ enumerator;
				
				
			};
		}
	}
}
