#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class SharedUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "SharedUtilities", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T doubleDotRegex1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doubleDotRegex1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				static void set_doubleDotRegex1(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("doubleDotRegex1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ibm437() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ibm437");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_ibm437(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ibm437");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T utf8() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf8");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_utf8(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("utf8");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T GetFileLength(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileLength", 1);
					return __bnm__method__(fileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Workaround_Ladybug318918(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Workaround_Ladybug318918", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T SimplifyFwdSlashPath(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplifyFwdSlashPath", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NormalizePathForUseInZipFile(BNM::Structures::Mono::String* pathName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizePathForUseInZipFile", 1);
					return __bnm__method__(pathName);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T StringToByteArray(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* encoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToByteArray", 2);
					return __bnm__method__($value, encoding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T StringToByteArray_1(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToByteArray", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Utf8StringFromBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Utf8StringFromBuffer", 1);
					return __bnm__method__(buf);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T StringFromBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, BNM::IL2CPP::Il2CppObject* encoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringFromBuffer", 2);
					return __bnm__method__(buf, encoding);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadSignature(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignature", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadEntrySignature(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEntrySignature", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadInt(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _ReadFourBytes(BNM::IL2CPP::Il2CppObject* s, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ReadFourBytes", 2);
					return __bnm__method__(s, message);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T FindSignature(BNM::IL2CPP::Il2CppObject* stream, int SignatureToFind) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSignature", 2);
					return __bnm__method__(stream, SignatureToFind);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AdjustTime_Reverse(BNM::IL2CPP::Il2CppObject* time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustTime_Reverse", 1);
					return __bnm__method__(time);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PackedToDateTime(int packedDateTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PackedToDateTime", 1);
					return __bnm__method__(packedDateTime);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DateTimeToPacked(BNM::IL2CPP::Il2CppObject* time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateTimeToPacked", 1);
					return __bnm__method__(time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CreateAndOpenUniqueTempFile(BNM::Structures::Mono::String* dir, BNM::IL2CPP::Il2CppObject** fs, BNM::IL2CPP::Il2CppObject** filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndOpenUniqueTempFile", 3);
					return __bnm__method__(dir, fs, filename);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InternalGetTempFileName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetTempFileName", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GenerateRandomStringImpl(int length, int delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandomStringImpl", 2);
					return __bnm__method__(length, delta);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadWithRetry(BNM::IL2CPP::Il2CppObject* s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::Structures::Mono::String* FileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadWithRetry", 5);
					return __bnm__method__(s, buffer, offset, count, FileName);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T _HRForException(BNM::IL2CPP::Il2CppObject* ex1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_HRForException", 1);
					return __bnm__method__(ex1);
				}
				
			};
		}
	}
}
