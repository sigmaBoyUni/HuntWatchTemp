#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipConstants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipConstants", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T PackedToRemovableMedia() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PackedToRemovableMedia");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_PackedToRemovableMedia(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("PackedToRemovableMedia");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T Zip64EndOfCentralDirectoryRecordSignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Zip64EndOfCentralDirectoryRecordSignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_Zip64EndOfCentralDirectoryRecordSignature(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("Zip64EndOfCentralDirectoryRecordSignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T Zip64EndOfCentralDirectoryLocatorSignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Zip64EndOfCentralDirectoryLocatorSignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_Zip64EndOfCentralDirectoryLocatorSignature(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("Zip64EndOfCentralDirectoryLocatorSignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T EndOfCentralDirectorySignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EndOfCentralDirectorySignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_EndOfCentralDirectorySignature(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("EndOfCentralDirectorySignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ZipEntrySignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZipEntrySignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ZipEntrySignature(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ZipEntrySignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ZipEntryDataDescriptorSignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZipEntryDataDescriptorSignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ZipEntryDataDescriptorSignature(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ZipEntryDataDescriptorSignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SplitArchiveSignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SplitArchiveSignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SplitArchiveSignature(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SplitArchiveSignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ZipDirEntrySignature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZipDirEntrySignature");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ZipDirEntrySignature(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ZipDirEntrySignature");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AesKeySize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AesKeySize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AesKeySize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AesKeySize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AesBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AesBlockSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AesBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AesBlockSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T AesAlgId128() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AesAlgId128");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				static void set_AesAlgId128(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("AesAlgId128");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T AesAlgId192() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AesAlgId192");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				static void set_AesAlgId192(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("AesAlgId192");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T AesAlgId256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AesAlgId256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				static void set_AesAlgId256(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("AesAlgId256");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
