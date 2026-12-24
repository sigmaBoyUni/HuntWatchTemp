#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Crc {
			class CRC32 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Crc", "CRC32", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BUFFER_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BUFFER_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BUFFER_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BUFFER_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T dwPolynomial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwPolynomial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_dwPolynomial(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("dwPolynomial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _TotalBytesRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TotalBytesRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__TotalBytesRead(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_TotalBytesRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T reverseBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_reverseBits(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reverseBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T crc32Table() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crc32Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_crc32Table(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crc32Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _register() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_register");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__register(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_register");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_TotalBytesRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Crc32Result() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc32Result", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetCrc32(BNM::IL2CPP::Il2CppObject* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCrc32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetCrc32AndCopy(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCrc32AndCopy", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ComputeCrc32(int W, BNM::Types::byte B) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCrc32", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](W, B);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _InternalComputeCrc32(BNM::Types::uint W, BNM::Types::byte B) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InternalComputeCrc32", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](W, B);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SlurpBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlurpBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCRC(BNM::Types::byte b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCRC", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCRC_1(BNM::Types::byte b, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCRC", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, n);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ReverseBits(BNM::Types::uint data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseBits", 1);
					return __bnm__method__(data);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ReverseBits_1(BNM::Types::byte data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseBits", 1);
					return __bnm__method__(data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateLookupTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateLookupTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T gf2_matrix_times(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrix, BNM::Types::uint vec) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("gf2_matrix_times", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matrix, vec);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T gf2_matrix_square(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* square, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("gf2_matrix_square", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](square, mat);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Combine(int crc, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crc, length);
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
