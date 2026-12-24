#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class FactoryReusableArray$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "FactoryReusableArray`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T arr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_arr(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("arr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Info() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T New() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T New_1(int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("New", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Free(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Free_1(void* obj, int info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
