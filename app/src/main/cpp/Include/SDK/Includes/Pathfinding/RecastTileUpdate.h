#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastTileUpdate : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastTileUpdate", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<UnityEngine.Bounds> */
		template <typename T = void* /*GENERICTYPE*/> static T OnNeedUpdates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnNeedUpdates");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.Bounds> */
		static void set_OnNeedUpdates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnNeedUpdates");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_OnNeedUpdates(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnNeedUpdates", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_OnNeedUpdates(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnNeedUpdates", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScheduleUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
