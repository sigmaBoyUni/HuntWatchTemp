#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StringMaker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StringMaker", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T aStrings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aStrings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_aStrings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("aStrings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T cStringsMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cStringsMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_cStringsMax(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("cStringsMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T cStringsUsed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cStringsUsed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_cStringsUsed(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("cStringsUsed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _outStringBuilder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outStringBuilder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		void set__outStringBuilder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_outStringBuilder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _outChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outChars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		void set__outChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_outChars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _outIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__outIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_outIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HashString(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashString", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HashCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, int l) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCharArray", 2);
			return __bnm__method__(a, l);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompareStringAndChars(BNM::Structures::Mono::String* str, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, int l) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStringAndChars", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, a, l);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T MakeString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
