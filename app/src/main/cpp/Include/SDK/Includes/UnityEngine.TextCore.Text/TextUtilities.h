#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextUtilities", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Char */
				template <typename T = char> static T ToUpperFast(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperFast", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ToUpperASCIIFast(BNM::Types::uint c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperASCIIFast", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetHashCodeCaseInSensitive(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCodeCaseInSensitive", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T UintToString(void* /*GENERICTYPE*/ unicodes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UintToString", 1);
					return __bnm__method__(unicodes);
				}
				
			};
		}
	}
}
