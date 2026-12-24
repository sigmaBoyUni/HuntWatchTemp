#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class NameCriterion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "NameCriterion", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
			}
			
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _re() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_re");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex */
			void set__re(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_re");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _regexString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_regexString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__regexString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_regexString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _MatchingFileSpec() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MatchingFileSpec");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__MatchingFileSpec(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_MatchingFileSpec");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MatchingFileSpec(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MatchingFileSpec", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = bool> T _Evaluate(BNM::Structures::Mono::String* fullpath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullpath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate_1(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			
		};
	}
}
