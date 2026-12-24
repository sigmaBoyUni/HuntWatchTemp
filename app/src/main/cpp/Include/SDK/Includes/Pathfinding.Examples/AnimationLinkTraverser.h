#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class AnimationLinkTraverser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "AnimationLinkTraverser", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Animation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T anim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Animation */
			void set_anim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RichAI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ai() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ai");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RichAI */
			void set_ai(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ai");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TraverseOffMeshLink(BNM::IL2CPP::Il2CppObject* rs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseOffMeshLink", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rs);
			}
			
		};
	}
}
