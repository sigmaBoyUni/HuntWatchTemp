#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class FactoryPrimitiveArrayPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "FactoryPrimitiveArrayPool`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.PrimitiveArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.PrimitiveArrayPool`1<T> */
			void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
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
