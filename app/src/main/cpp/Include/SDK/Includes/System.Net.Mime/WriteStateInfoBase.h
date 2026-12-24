#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Mime {
			class WriteStateInfoBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Mime", "WriteStateInfoBase", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _header() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_header");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__header(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_header");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _footer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_footer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__footer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_footer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxLineLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxLineLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxLineLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxLineLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentLineLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentLineLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentLineLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentLineLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentBufferUsed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentBufferUsed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentBufferUsed(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentBufferUsed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FooterLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FooterLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Footer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Footer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Header() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Header", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Buffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Buffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentLineLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentLineLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnsureSpaceInBuffer(int moreBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureSpaceInBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](moreBytes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Append(BNM::Types::byte aByte) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aByte);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Append_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendCRLF(bool includeSpace) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendCRLF", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeSpace);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendHeader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendHeader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendFooter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFooter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxLineLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxLineLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
