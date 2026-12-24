#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class RaycasterManager

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "RaycasterManager", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.BaseRaycaster> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Raycasters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Raycasters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.BaseRaycaster> */
			static void set_s_Raycasters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Raycasters");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddRaycaster(BNM::IL2CPP::Il2CppObject* baseRaycaster) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRaycaster", 1);
				return __bnm__method__(baseRaycaster);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.BaseRaycaster> */
			template <typename T = void* /*GENERICTYPE*/> static T GetRaycasters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRaycasters", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveRaycasters(BNM::IL2CPP::Il2CppObject* baseRaycaster) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRaycasters", 1);
				return __bnm__method__(baseRaycaster);
			}
			
		};
	}
}
