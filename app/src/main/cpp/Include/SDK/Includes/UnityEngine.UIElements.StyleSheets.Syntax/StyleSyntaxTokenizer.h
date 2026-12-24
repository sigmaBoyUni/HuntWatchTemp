#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				class StyleSyntaxTokenizer : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.StyleSheets.Syntax", "StyleSyntaxTokenizer", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxToken> */
					template <typename T = void* /*GENERICTYPE*/> T m_Tokens() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tokens");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxToken> */
					void set_m_Tokens(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Tokens");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_CurrentTokenIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTokenIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_CurrentTokenIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentTokenIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxToken */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_current() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxToken */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MoveNext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxToken */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T PeekNext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekNext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Tokenize(BNM::Structures::Mono::String* syntax) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tokenize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntax);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsNextCharacter(BNM::Structures::Mono::String* s, int index, char c) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNextCharacter", 3);
						return __bnm__method__(s, index, c);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsNextLetterOrDash(BNM::Structures::Mono::String* s, int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNextLetterOrDash", 2);
						return __bnm__method__(s, index);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsNextNumber(BNM::Structures::Mono::String* s, int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNextNumber", 2);
						return __bnm__method__(s, index);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T GlobCharacter(BNM::Structures::Mono::String* s, int index, char c) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GlobCharacter", 3);
						return __bnm__method__(s, index, c);
					}
					
				};
			}
		}
	}
}
