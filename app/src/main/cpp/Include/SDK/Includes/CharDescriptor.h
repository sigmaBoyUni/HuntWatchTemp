#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CharDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CharDescriptor", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MaskPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaskPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MaskPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaskPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.MaskedTextProvider/CaseConversion */
		template <typename T = int> T CaseConversion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CaseConversion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.MaskedTextProvider/CaseConversion */
		void set_CaseConversion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CaseConversion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.MaskedTextProvider/CharType */
		template <typename T = int> T CharType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CharType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.MaskedTextProvider/CharType */
		void set_CharType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CharType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsAssigned() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsAssigned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsAssigned(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsAssigned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
