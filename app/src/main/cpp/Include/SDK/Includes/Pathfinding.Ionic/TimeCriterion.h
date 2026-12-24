#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class TimeCriterion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "TimeCriterion", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Ionic.ComparisonOperator */
			template <typename T = int> T Operator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Operator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Ionic.ComparisonOperator */
			void set_Operator(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Operator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Ionic.WhichTime */
			template <typename T = int> T Which() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Which");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Ionic.WhichTime */
			void set_Which(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Which");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Time() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_Time(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate(BNM::Structures::Mono::String* filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _Evaluate(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate_1(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			
		};
	}
}
