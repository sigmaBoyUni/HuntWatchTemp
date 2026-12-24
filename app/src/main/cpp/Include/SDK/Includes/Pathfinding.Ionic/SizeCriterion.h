#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class SizeCriterion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "SizeCriterion", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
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
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T Size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_Size(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("Size");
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
			template <typename T = bool> T _Evaluate(int64_t Length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate_1(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			
		};
	}
}
