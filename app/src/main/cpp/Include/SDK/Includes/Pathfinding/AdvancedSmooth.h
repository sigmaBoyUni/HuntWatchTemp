#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AdvancedSmooth : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AdvancedSmooth", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T turningRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turningRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_turningRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("turningRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AdvancedSmooth/MaxTurn */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T turnConstruct1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnConstruct1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AdvancedSmooth/MaxTurn */
		void set_turnConstruct1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("turnConstruct1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AdvancedSmooth/ConstantTurn */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T turnConstruct2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnConstruct2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AdvancedSmooth/ConstantTurn */
		void set_turnConstruct2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("turnConstruct2");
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
		template <typename T = void> T EvaluatePaths(void* /*GENERICTYPE*/ turnList, void* /*GENERICTYPE*/ output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluatePaths", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList, output);
		}
		
	};
}
