#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class Version

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "Version", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T clientVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_clientVersion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("clientVersion");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
