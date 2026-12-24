#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NavmeshClipper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NavmeshClipper", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<Pathfinding.NavmeshClipper> */
		template <typename T = void* /*GENERICTYPE*/> static T OnEnableCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnEnableCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.NavmeshClipper> */
		static void set_OnEnableCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnEnableCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<Pathfinding.NavmeshClipper> */
		template <typename T = void* /*GENERICTYPE*/> static T OnDisableCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDisableCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.NavmeshClipper> */
		static void set_OnDisableCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnDisableCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.NavmeshClipper> */
		template <typename T = void* /*GENERICTYPE*/> static T all() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("all");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.NavmeshClipper> */
		static void set_all(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("all");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T listIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_listIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("listIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graphMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphMask */
		void set_graphMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddEnableCallback(void* /*GENERICTYPE*/ onEnable, void* /*GENERICTYPE*/ onDisable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEnableCallback", 2);
			return __bnm__method__(onEnable, onDisable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveEnableCallback(void* /*GENERICTYPE*/ onEnable, void* /*GENERICTYPE*/ onDisable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEnableCallback", 2);
			return __bnm__method__(onEnable, onDisable);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.NavmeshClipper> */
		template <typename T = void* /*GENERICTYPE*/> static T get_allEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allEnabled", 0);
			return __bnm__method__();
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
		template <typename T = void> T NotifyUpdated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyUpdated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetBounds(BNM::IL2CPP::Il2CppObject* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequiresUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequiresUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
