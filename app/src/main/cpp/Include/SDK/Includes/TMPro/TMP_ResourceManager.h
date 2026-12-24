#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_ResourceManager : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_ResourceManager", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_ResourceManager */
		template <typename T = TMPro::TMP_ResourceManager*> static T s_instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_ResourceManager */
		static void set_s_instance(TMPro::TMP_ResourceManager* value) {
			static BNM::Field<TMPro::TMP_ResourceManager*> __bnm__field__ = StaticClass().GetField("s_instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_TextSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextSettings");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Settings */
		static void set_s_TextSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_TextSettings");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetReferences() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetReferences");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_FontAsset> */
		static void set_s_FontAssetReferences(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetReferences");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> static T s_FontAssetReferenceLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontAssetReferenceLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_FontAsset> */
		static void set_s_FontAssetReferenceLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FontAssetReferenceLookup");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextSettings", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddFontAsset(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontAsset", 1);
			return __bnm__method__(fontAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetFontAsset(int hashcode, BNM::IL2CPP::Il2CppObject** fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFontAsset", 2);
			return __bnm__method__(hashcode, fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RebuildFontAssetCache(int instanceID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildFontAssetCache", 1);
			return __bnm__method__(instanceID);
		}
		
	};
}
