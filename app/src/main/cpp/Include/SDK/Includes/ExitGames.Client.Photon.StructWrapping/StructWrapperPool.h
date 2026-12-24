#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapperPool : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapperPool", BNM::Image("Photon3Unity3D.dll"));
					}
					
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.WrappedType */
					template <typename T = int> static T GetWrappedType(BNM::MonoType* type) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWrappedType", 1);
						return __bnm__method__(type);
					}
					
				};
			}
		}
	}
}
