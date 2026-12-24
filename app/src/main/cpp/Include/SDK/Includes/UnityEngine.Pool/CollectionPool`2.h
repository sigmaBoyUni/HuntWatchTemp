#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Pool {
		class CollectionPool$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Pool", "CollectionPool`2", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Pool.ObjectPool`1<TCollection> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pool.ObjectPool`1<TCollection> */
			static void set_s_Pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Pool");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TCollection */
			template <typename T = void*> static T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Pool.PooledObject`1<TCollection> */
			template <typename T = void* /*GENERICTYPE*/> static T Get_1(void** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* toRelease) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(toRelease);
			}
			
		};
	}
}
