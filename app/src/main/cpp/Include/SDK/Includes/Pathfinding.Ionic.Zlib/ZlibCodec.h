#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class ZlibCodec : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "ZlibCodec", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T InputBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_InputBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T NextIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_NextIn(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NextIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AvailableBytesIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AvailableBytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_AvailableBytesIn(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AvailableBytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T TotalBytesIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalBytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_TotalBytesIn(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TotalBytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OutputBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OutputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_OutputBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OutputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T NextOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_NextOut(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NextOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AvailableBytesOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AvailableBytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_AvailableBytesOut(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AvailableBytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T TotalBytesOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalBytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_TotalBytesOut(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TotalBytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Message() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Message");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_Message(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Message");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateManager */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dstate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dstate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.DeflateManager */
				void set_dstate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dstate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.InflateManager */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T istate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("istate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.InflateManager */
				void set_istate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("istate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _Adler32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Adler32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__Adler32(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_Adler32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T CompressLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompressLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set_CompressLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CompressLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WindowBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_WindowBits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindowBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T Strategy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Strategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				void set_Strategy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Strategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Adler32() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Adler32", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeInflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeInflate_1(bool expectRfc1950Header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expectRfc1950Header);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeInflate_2(int windowBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowBits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeInflate_3(int windowBits, bool expectRfc1950Header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInflate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowBits, expectRfc1950Header);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Inflate(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndInflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SyncInflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncInflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeDeflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeDeflate_1(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeDeflate_2(int level, bool wantRfc1950Header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeflate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, wantRfc1950Header);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeDeflate_3(int level, int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeflate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, bits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitializeDeflate_4(int level, int bits, bool wantRfc1950Header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeflate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, bits, wantRfc1950Header);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _InternalInitializeDeflate(bool wantRfc1950Header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InternalInitializeDeflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wantRfc1950Header);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Deflate(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndDeflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndDeflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetDeflate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDeflate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SetDeflateParams(int level, int strategy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeflateParams", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, strategy);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SetDictionary(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDictionary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dictionary);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T flush_pending() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("flush_pending", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T read_buf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, int start, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("read_buf", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf, start, size);
				}
				
			};
		}
	}
}
