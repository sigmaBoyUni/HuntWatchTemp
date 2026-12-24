#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DefaultDecoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultDecoder", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_encoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		void set_m_encoding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_hasInitializedEncoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasInitializedEncoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_hasInitializedEncoding(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasInitializedEncoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCharCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCharCount_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCharCount_2(void* /*POINTER*/ bytes, int count, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetChars_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetChars_2(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, flush);
		}
		
	};
}
