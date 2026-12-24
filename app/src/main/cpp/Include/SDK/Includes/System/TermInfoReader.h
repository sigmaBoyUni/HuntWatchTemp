#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TermInfoReader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TermInfoReader", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T boolSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boolSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_boolSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("boolSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T strOffsets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_strOffsets(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("strOffsets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T booleansOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("booleansOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_booleansOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("booleansOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T intOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("intOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_intOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("intOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DetermineVersion(short magic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](magic);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHeader", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadNames", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, position);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Get(int number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Get_1(int tstr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tstr);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetStringBytes(int tstr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringBytes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tstr);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T GetInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetStringBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringBytes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset);
		}
		
	};
}
