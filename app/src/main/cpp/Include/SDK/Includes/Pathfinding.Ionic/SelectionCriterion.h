#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class SelectionCriterion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "SelectionCriterion", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Verbose$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Verbose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Verbose$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Verbose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Verbose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Verbose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Verbose(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Verbose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate(BNM::Structures::Mono::String* filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CriterionTrace(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CriterionTrace", 2);
				return __bnm__method__(format, args);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate_1(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			
		};
	}
}
