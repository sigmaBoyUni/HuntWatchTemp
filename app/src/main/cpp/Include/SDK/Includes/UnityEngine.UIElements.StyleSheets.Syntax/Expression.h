#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				class Expression : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.StyleSheets.Syntax", "Expression", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionType */
					template <typename T = int> T type() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionType */
					void set_type(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionMultiplier */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T multiplier() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("multiplier");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionMultiplier */
					void set_multiplier(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("multiplier");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.DataType */
					template <typename T = int> T dataType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.DataType */
					void set_dataType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dataType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionCombinator */
					template <typename T = int> T combinator() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combinator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionCombinator */
					void set_combinator(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("combinator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T subExpressions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subExpressions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression[] */
					void set_subExpressions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("subExpressions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T keyword() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyword");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_keyword(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keyword");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
