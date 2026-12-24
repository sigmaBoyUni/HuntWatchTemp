#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class InflateManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "InflateManager", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PRESET_DICT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRESET_DICT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PRESET_DICT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRESET_DICT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_DEFLATED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_DEFLATED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_DEFLATED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_DEFLATED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.InflateManager/InflateManagerMode */
				template <typename T = int> T mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.InflateManager/InflateManagerMode */
				void set_mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _codec() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_codec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				void set__codec(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_codec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T method() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_method(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("method");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T computedCheck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("computedCheck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_computedCheck(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("computedCheck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T expectedCheck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectedCheck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_expectedCheck(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("expectedCheck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T marker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("marker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_marker(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("marker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handleRfc1950HeaderBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handleRfc1950HeaderBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handleRfc1950HeaderBytes(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handleRfc1950HeaderBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T wbits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_wbits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.InflateBlocks */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T blocks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blocks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.InflateBlocks */
				void set_blocks(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("blocks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T mark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_mark(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("mark");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HandleRfc1950HeaderBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandleRfc1950HeaderBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandleRfc1950HeaderBytes(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandleRfc1950HeaderBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T End() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize(BNM::IL2CPP::Il2CppObject* codec, int w) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, w);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Inflate(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SetDictionary(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDictionary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dictionary);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Sync() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sync", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SyncPoint(BNM::IL2CPP::Il2CppObject* z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](z);
				}
				
			};
		}
	}
}
