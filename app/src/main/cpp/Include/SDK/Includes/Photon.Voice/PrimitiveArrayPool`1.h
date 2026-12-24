#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class PrimitiveArrayPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "PrimitiveArrayPool`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T createObject(int info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T destroyObject(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("destroyObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T infosMatch(int i0, int i1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("infosMatch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1);
			}
			
		};
	}
}
