#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class InvalidDataException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "InvalidDataException", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				
			};
		}
	}
}
