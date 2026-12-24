#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipContainer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipContainer", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _zf() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				void set__zf(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOutputStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _zos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipOutputStream */
				void set__zos(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipInputStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _zis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipInputStream */
				void set__zis(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ZipFile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ZipFile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOutputStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ZipOutputStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ZipOutputStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Password() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Password", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				template <typename T = int> T get_Zip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Zip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ParallelDeflateOutputStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ParallelDeflater() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParallelDeflater", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ParallelDeflater(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParallelDeflater", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_ParallelDeflateThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParallelDeflateThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ParallelDeflateMaxBufferPairs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParallelDeflateMaxBufferPairs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CodecBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CodecBufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T get_Strategy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Strategy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				template <typename T = int> T get_UseZip64WhenSaving() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseZip64WhenSaving", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AlternateEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlternateEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				template <typename T = int> T get_AlternateEncodingUsage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlternateEncodingUsage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReadStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
