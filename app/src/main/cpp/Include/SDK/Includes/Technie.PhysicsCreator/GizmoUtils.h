#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class GizmoUtils : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "GizmoUtils", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Color[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HULL_COLOURS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HULL_COLOURS");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color[] */
			static void set_HULL_COLOURS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HULL_COLOURS");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T GetHullColour(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHullColour", 1);
				return __bnm__method__(index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ToggleGizmos(bool gizmosOn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleGizmos", 1);
				return __bnm__method__(gizmosOn);
			}
			
		};
	}
}
