#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		namespace Text {
			class FormattingHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Buffers.Text", "FormattingHelpers", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CountDigits(BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountDigits", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CountDigits_1(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountDigits", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CountHexDigits(BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountHexDigits", 1);
					return __bnm__method__($value);
				}
				
			};
		}
	}
}
