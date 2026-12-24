#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RaycastHitComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RaycastHitComparer", BNM::Image("UnityEngine.UI.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.EventSystems.PhysicsRaycaster/RaycastHitComparer */
		template <typename T = GlobalNamespace::RaycastHitComparer*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.PhysicsRaycaster/RaycastHitComparer */
		static void set_instance(GlobalNamespace::RaycastHitComparer* value) {
			static BNM::Field<GlobalNamespace::RaycastHitComparer*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::Structures::Unity::RaycastHit x, BNM::Structures::Unity::RaycastHit y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		
	};
}
