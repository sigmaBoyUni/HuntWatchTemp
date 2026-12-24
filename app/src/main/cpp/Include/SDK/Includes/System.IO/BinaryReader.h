#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class BinaryReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "BinaryReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_m_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Decoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_decoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Decoder */
			void set_m_decoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_charBytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_charBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_charBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_charBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_singleChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_singleChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_m_singleChar(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_singleChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_charBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_charBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_m_charBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_charBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxCharsSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCharsSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxCharsSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxCharsSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_2BytesPerChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_2BytesPerChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_2BytesPerChar(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_2BytesPerChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isMemoryStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isMemoryStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isMemoryStream(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isMemoryStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_leaveOpen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_leaveOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_leaveOpen(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_leaveOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BaseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PeekChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadBoolean() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T ReadByte() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.SByte */
			template <typename T = BNM::Types::sbyte> T ReadSByte() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSByte", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ReadChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> T ReadInt16() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> T ReadUInt16() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadInt32() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T ReadUInt32() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T ReadInt64() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt64", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T ReadUInt64() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ReadSingle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T ReadDouble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDouble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Decimal */
			template <typename T = BNM::Types::decimal> T ReadDecimal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDecimal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalReadChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalReadChars", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalReadOneChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalReadOneChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadChars(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChars", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadBytes(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillBuffer(int numBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillBuffer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numBytes);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read7BitEncodedInt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read7BitEncodedInt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
