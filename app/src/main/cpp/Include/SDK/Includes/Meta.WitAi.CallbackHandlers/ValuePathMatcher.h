#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class ValuePathMatcher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "ValuePathMatcher", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T path() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_path(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Data.WitValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T witValueReference() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("witValueReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.WitValue */
				void set_witValueReference(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("witValueReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T contentRequired() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentRequired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_contentRequired(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("contentRequired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.MatchMethod */
				template <typename T = int> T matchMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matchMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.MatchMethod */
				void set_matchMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("matchMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.ComparisonMethod */
				template <typename T = int> T comparisonMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparisonMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.ComparisonMethod */
				void set_comparisonMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("comparisonMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T matchValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matchValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_matchValue(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("matchValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T floatingPointComparisonTolerance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("floatingPointComparisonTolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_floatingPointComparisonTolerance(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("floatingPointComparisonTolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T allowConfidenceOverlap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowConfidenceOverlap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_allowConfidenceOverlap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowConfidenceOverlap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.ConfidenceRange[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T confidenceRanges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("confidenceRanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.ConfidenceRange[] */
				void set_confidenceRanges(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("confidenceRanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.WitResponseReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T pathReference() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.WitResponseReference */
				void set_pathReference(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pathReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.WitResponseReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T confidencePathReference() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("confidencePathReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.WitResponseReference */
				void set_confidencePathReference(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("confidencePathReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.WitResponseReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConfidenceReference() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConfidenceReference", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.WitResponseReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Reference() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Reference", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
