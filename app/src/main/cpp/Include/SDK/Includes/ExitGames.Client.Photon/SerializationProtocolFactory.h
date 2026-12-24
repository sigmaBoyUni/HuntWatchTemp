#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class SerializationProtocolFactory

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SerializationProtocolFactory", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				/* @brief Orig Type: ExitGames.Client.Photon.IProtocol */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(int serializationProtocol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(serializationProtocol);
				}
				
			};
		}
	}
}
