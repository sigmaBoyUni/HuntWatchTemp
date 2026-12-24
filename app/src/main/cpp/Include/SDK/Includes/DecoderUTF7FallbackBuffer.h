#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DecoderUTF7FallbackBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DecoderUTF7FallbackBuffer", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Char */
		template <typename T = char> T cFallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cFallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		void set_cFallback(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("cFallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T iCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_iCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T iSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_iSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Fallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesUnknown, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesUnknown, index);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T GetNextChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InternalFallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, void* /*POINTER*/ pBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFallback", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, pBytes);
		}
		
	};
}
