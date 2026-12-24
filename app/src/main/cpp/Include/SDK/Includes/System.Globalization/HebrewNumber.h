#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class HebrewNumber : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "HebrewNumber", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.HebrewNumber/HebrewValue[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_hebrewValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_hebrewValues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.HebrewNumber/HebrewValue[] */
			static void set_s_hebrewValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_hebrewValues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T s_maxHebrewNumberCh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_maxHebrewNumberCh");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_s_maxHebrewNumberCh(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("s_maxHebrewNumberCh");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.HebrewNumber/HS[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_numberPasingState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_numberPasingState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.HebrewNumber/HS[] */
			static void set_s_numberPasingState(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_numberPasingState");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToString(int Number) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__(Number);
			}
			/* @brief Orig Type: System.Globalization.HebrewNumberParsingState */
			template <typename T = int> static T ParseByChar(char ch, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseByChar", 2);
				return __bnm__method__(ch, context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDigit(char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDigit", 1);
				return __bnm__method__(ch);
			}
			
		};
	}
}
