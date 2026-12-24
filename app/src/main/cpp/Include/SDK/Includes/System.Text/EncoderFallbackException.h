#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncoderFallbackException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncoderFallbackException", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _charUnknown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charUnknown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__charUnknown(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_charUnknown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _charUnknownHigh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charUnknownHigh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__charUnknownHigh(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_charUnknownHigh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _charUnknownLow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charUnknownLow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__charUnknownLow(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_charUnknownLow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
