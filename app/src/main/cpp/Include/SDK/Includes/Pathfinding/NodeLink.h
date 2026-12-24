#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NodeLink : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NodeLink", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T end() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_end(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T costFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("costFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_costFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("costFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T oneWay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oneWay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_oneWay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("oneWay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T deleteConnection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deleteConnection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_deleteConnection(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("deleteConnection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_End() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_End", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPostScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalOnPostScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOnPostScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGraphsPostUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphsPostUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnPostScanb__8_0(bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnPostScan>b__8_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnGraphsPostUpdateb__10_0(bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnGraphsPostUpdate>b__10_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		
	};
}
