#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class Pool$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "Pool`1", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Func`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T createFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("createFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<T> */
				void set_createFunction(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("createFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T pool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<T> */
				void set_pool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T resetFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<T> */
				void set_resetFunction(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("resetFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreatePoolItems(int numItems) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePoolItems", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numItems);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Push(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Pop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Acquire() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
