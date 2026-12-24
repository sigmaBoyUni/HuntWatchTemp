#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class SerializeMethod : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SerializeMethod", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Invoke(BNM::IL2CPP::Il2CppObject* customObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customObject);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* customObject, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customObject, callback, $object);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				
			};
		}
	}
}
