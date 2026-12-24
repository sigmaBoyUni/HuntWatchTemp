#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DefaultEncoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultEncoder", BNM::Image("mscorlib.dll"));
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
		/* @brief Orig Type: System.Char */
		template <typename T = char> T charLeftOver() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charLeftOver");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		void set_charLeftOver(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("charLeftOver");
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
		template <typename T = int> T GetByteCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetByteCount_1(void* /*POINTER*/ chars, int count, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charIndex, charCount, bytes, byteIndex, flush);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetBytes_1(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, bool flush) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, flush);
		}
		
	};
}
