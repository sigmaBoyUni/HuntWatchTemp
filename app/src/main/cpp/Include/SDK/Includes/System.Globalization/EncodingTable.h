#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class EncodingTable

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "EncodingTable", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.InternalEncodingDataItem[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T encodingDataPtr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encodingDataPtr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.InternalEncodingDataItem[] */
			static void set_encodingDataPtr(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("encodingDataPtr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.InternalCodePageDataItem[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T codePageDataPtr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("codePageDataPtr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.InternalCodePageDataItem[] */
			static void set_codePageDataPtr(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("codePageDataPtr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lastEncodingItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastEncodingItem");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_lastEncodingItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastEncodingItem");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T hashByName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashByName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			static void set_hashByName(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hashByName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CodePageDataItem> */
			template <typename T = void* /*GENERICTYPE*/> static T hashByCodePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashByCodePage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CodePageDataItem> */
			static void set_hashByCodePage(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hashByCodePage");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNumEncodingItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumEncodingItems", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.InternalEncodingDataItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ENC(BNM::Structures::Mono::String* name, BNM::Types::ushort cp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ENC", 2);
				return __bnm__method__(name, cp);
			}
			/* @brief Orig Type: System.Globalization.InternalCodePageDataItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MapCodePageDataItem(BNM::Types::ushort cp, BNM::Types::ushort fcp, BNM::Structures::Mono::String* names, BNM::Types::uint flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapCodePageDataItem", 4);
				return __bnm__method__(cp, fcp, names, flags);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T internalGetCodePageFromName(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetCodePageFromName", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCodePageFromName(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodePageFromName", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Globalization.CodePageDataItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCodePageDataItem(int codepage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodePageDataItem", 1);
				return __bnm__method__(codepage);
			}
			
		};
	}
}
