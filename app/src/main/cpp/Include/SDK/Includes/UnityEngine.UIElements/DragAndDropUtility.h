#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DragAndDropUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DragAndDropUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Func`1<UnityEngine.UIElements.IDragAndDrop> */
			template <typename T = void* /*GENERICTYPE*/> static T s_MakeClientFunc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MakeClientFunc");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<UnityEngine.UIElements.IDragAndDrop> */
			static void set_s_MakeClientFunc(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_MakeClientFunc");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IDragAndDrop */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DragAndDrop() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DragAndDrop");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IDragAndDrop */
			static void set_s_DragAndDrop(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DragAndDrop");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IDragAndDrop */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_dragAndDrop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragAndDrop", 0);
				return __bnm__method__();
			}
			
		};
	}
}
