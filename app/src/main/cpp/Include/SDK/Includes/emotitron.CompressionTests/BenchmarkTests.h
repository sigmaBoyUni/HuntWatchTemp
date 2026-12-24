#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace CompressionTests {
		class BenchmarkTests : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.CompressionTests", "BenchmarkTests", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BYTE_CNT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BYTE_CNT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BYTE_CNT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BYTE_CNT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LOOP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOOP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LOOP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOOP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ibuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ibuffer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_ibuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ibuffer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ubuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ubuffer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64[] */
			static void set_ubuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ubuffer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ubuffer2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ubuffer2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64[] */
			static void set_ubuffer2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ubuffer2");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TestWriterIntegrity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestWriterIntegrity", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TestLog2() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestLog2", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ArrayCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayCopy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ArrayCopySafe() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayCopySafe", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ByteForByteWrite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteForByteWrite", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BitpackBytesEven() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BitpackBytesEven", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BitpackBytesToULongUneven() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BitpackBytesToULongUneven", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BitpackBytesUnEven() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BitpackBytesUnEven", 0);
				return __bnm__method__();
			}
			
		};
	}
}
