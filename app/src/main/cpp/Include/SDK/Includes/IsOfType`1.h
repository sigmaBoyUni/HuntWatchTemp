#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IsOfType$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IsOfType`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.UQuery/IsOfType`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UQuery/IsOfType`1<T> */
		static void set_s_Instance(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Predicate(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Predicate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}
