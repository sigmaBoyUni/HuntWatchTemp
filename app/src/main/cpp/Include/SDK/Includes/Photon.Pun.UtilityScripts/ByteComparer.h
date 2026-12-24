#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class ByteComparer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "ByteComparer", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Compare(BNM::Types::byte x, BNM::Types::byte y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				
			};
		}
	}
}
