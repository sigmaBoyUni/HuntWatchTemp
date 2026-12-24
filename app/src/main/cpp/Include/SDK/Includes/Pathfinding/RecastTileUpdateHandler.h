#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastTileUpdateHandler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastTileUpdateHandler", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.RecastGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastGraph */
		void set_graph(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dirtyTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirtyTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean[] */
		void set_dirtyTiles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dirtyTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T anyDirtyTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anyDirtyTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_anyDirtyTiles(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("anyDirtyTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T earliestDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("earliestDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_earliestDirty(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("earliestDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxThrottlingDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxThrottlingDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxThrottlingDelay(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxThrottlingDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGraph(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScheduleUpdate(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDirtyTiles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDirtyTiles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
