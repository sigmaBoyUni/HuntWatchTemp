#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ObjectListPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ObjectListPool`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ObjectPool`1<System.Collections.Generic.List`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ObjectPool`1<System.Collections.Generic.List`1<T>> */
			static void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* /*GENERICTYPE*/ elements) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(elements);
			}
			
		};
	}
}
