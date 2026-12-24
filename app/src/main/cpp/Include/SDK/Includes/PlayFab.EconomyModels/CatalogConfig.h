#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class CatalogConfig : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "CatalogConfig", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.EntityKey> */
			template <typename T = void* /*GENERICTYPE*/> T AdminEntities() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AdminEntities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.EntityKey> */
			void set_AdminEntities(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AdminEntities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.CatalogSpecificConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Catalog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Catalog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.CatalogSpecificConfig */
			void set_Catalog(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Catalog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.DeepLinkFormat> */
			template <typename T = void* /*GENERICTYPE*/> T DeepLinkFormats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeepLinkFormats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.DeepLinkFormat> */
			void set_DeepLinkFormats(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DeepLinkFormats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.DisplayPropertyIndexInfo> */
			template <typename T = void* /*GENERICTYPE*/> T DisplayPropertyIndexInfos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisplayPropertyIndexInfos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.DisplayPropertyIndexInfo> */
			void set_DisplayPropertyIndexInfos(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DisplayPropertyIndexInfos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.FileConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T File() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("File");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.FileConfig */
			void set_File(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("File");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.ImageConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Image() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Image");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.ImageConfig */
			void set_Image(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Image");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsCatalogEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsCatalogEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsCatalogEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsCatalogEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T Platforms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Platforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_Platforms(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Platforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.EntityKey> */
			template <typename T = void* /*GENERICTYPE*/> T ReviewerEntities() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReviewerEntities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.EntityKey> */
			void set_ReviewerEntities(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReviewerEntities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.UserGeneratedContentSpecificConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UserGeneratedContent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserGeneratedContent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.UserGeneratedContentSpecificConfig */
			void set_UserGeneratedContent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UserGeneratedContent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
