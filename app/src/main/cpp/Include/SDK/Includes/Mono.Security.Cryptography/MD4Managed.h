#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class MD4Managed : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "MD4Managed", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_state(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("state");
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
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_count(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_x(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T digest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("digest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_digest(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("digest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HashCore_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashFinal_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFinal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Padding_1(int nLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nLength);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T F_1(BNM::Types::uint x, BNM::Types::uint y, BNM::Types::uint z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("F", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T G_1(BNM::Types::uint x, BNM::Types::uint y, BNM::Types::uint z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("G", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T H_1(BNM::Types::uint x, BNM::Types::uint y, BNM::Types::uint z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("H", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T ROL_1(BNM::Types::uint x, BNM::Types::byte n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ROL", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, n);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FF_1(BNM::IL2CPP::Il2CppObject* a, BNM::Types::uint b, BNM::Types::uint c, BNM::Types::uint d, BNM::Types::uint x, BNM::Types::byte s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FF", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, c, d, x, s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GG_1(BNM::IL2CPP::Il2CppObject* a, BNM::Types::uint b, BNM::Types::uint c, BNM::Types::uint d, BNM::Types::uint x, BNM::Types::byte s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GG", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, c, d, x, s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HH_1(BNM::IL2CPP::Il2CppObject* a, BNM::Types::uint b, BNM::Types::uint c, BNM::Types::uint d, BNM::Types::uint x, BNM::Types::byte s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HH", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, c, d, x, s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Encode_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](output, input);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Decode_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](output, input, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MD4Transform_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* state, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MD4Transform", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, block, index);
				}
				
			};
		}
	}
}
