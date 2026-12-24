#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextResourceManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextResourceManager", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.TextResourceManager/FontAssetRef> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetReferences() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetReferences");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.TextResourceManager/FontAssetRef> */
				static void set_s_FontAssetReferences(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetReferences");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetNameReferenceLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetNameReferenceLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.FontAsset> */
				static void set_s_FontAssetNameReferenceLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetNameReferenceLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetFamilyNameAndStyleReferenceLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetFamilyNameAndStyleReferenceLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.TextCore.Text.FontAsset> */
				static void set_s_FontAssetFamilyNameAndStyleReferenceLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetFamilyNameAndStyleReferenceLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetRemovalList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetRemovalList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				static void set_s_FontAssetRemovalList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetRemovalList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T k_RegularStyleHashCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RegularStyleHashCode");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_k_RegularStyleHashCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_RegularStyleHashCode");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddFontAsset(BNM::IL2CPP::Il2CppObject* fontAsset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontAsset", 1);
					return __bnm__method__(fontAsset);
				}
				
			};
		}
	}
}
