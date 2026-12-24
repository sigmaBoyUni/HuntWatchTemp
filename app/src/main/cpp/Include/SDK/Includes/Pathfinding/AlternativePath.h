#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AlternativePath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AlternativePath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T penalty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_penalty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("penalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T randomStep() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomStep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_randomStep(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("randomStep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T prevNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_prevNodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("prevNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T prevPenalty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_prevPenalty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Random */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Random */
		void set_rnd(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T destroyed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("destroyed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_destroyed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("destroyed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearOnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearOnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InversePrevious() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InversePrevious", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyNow(void* /*GENERICTYPE*/ nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyNow", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes);
		}
		
	};
}
