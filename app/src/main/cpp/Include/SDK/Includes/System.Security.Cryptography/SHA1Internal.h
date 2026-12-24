#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class SHA1Internal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "SHA1Internal", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BLOCK_SIZE_BYTES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BLOCK_SIZE_BYTES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BLOCK_SIZE_BYTES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BLOCK_SIZE_BYTES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _H() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_H");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set__H(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_H");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_count(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _ProcessingBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ProcessingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__ProcessingBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_ProcessingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _ProcessingBufferCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ProcessingBufferCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__ProcessingBufferCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ProcessingBufferCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buff() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_buff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HashCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashFinal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFinal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, BNM::Types::uint inputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessBlock", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitialiseBuff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buff, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Types::uint inputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitialiseBuff", 3);
					return __bnm__method__(buff, input, inputOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillBuff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buff) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillBuff", 1);
					return __bnm__method__(buff);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessFinalBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessFinalBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddLength(BNM::Types::ulong length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLength", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length, buffer, position);
				}
				
			};
		}
	}
}
