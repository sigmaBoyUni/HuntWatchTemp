#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ObjectFactory$2
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ObjectFactory`2", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: TInfo */
			template <typename T = void*> T get_Info() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TType */
			template <typename T = void*> T New() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TType */
			template <typename T = void*> T New_1(void* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Free(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Free_1(void* obj, void* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info);
			}
			
		};
	}
}
