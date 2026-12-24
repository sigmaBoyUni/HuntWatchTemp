#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class ResourceManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "ResourceManager", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BaseNameField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BaseNameField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_BaseNameField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BaseNameField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ResourceSets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_ResourceSets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ResourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceSet> */
			template <typename T = void* /*GENERICTYPE*/> T _resourceSets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceSet> */
			void set__resourceSets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_resourceSets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T moduleDir() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("moduleDir");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_moduleDir(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("moduleDir");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MainAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MainAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			void set_MainAssembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MainAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _locationInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locationInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__locationInfo(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_locationInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _userResourceSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userResourceSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__userResourceSet(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_userResourceSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _neutralResourcesCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set__neutralResourcesCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_neutralResourcesCulture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Resources.ResourceManager/CultureNameResourceSetPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastUsedResourceCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastUsedResourceCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.ResourceManager/CultureNameResourceSetPair */
			void set__lastUsedResourceCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastUsedResourceCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _ignoreCase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ignoreCase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__ignoreCase(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ignoreCase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseManifest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseManifest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UseManifest(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseManifest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseSatelliteAssem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseSatelliteAssem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UseSatelliteAssem(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseSatelliteAssem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Resources.UltimateResourceFallbackLocation */
			template <typename T = int> T _fallbackLoc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackLoc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.UltimateResourceFallbackLocation */
			void set__fallbackLoc(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fallbackLoc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _satelliteContractVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_satelliteContractVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set__satelliteContractVersion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_satelliteContractVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _lookedForSatelliteContractVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lookedForSatelliteContractVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__lookedForSatelliteContractVersion(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lookedForSatelliteContractVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _callingAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callingAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			void set__callingAssembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callingAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.RuntimeAssembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_callingAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_callingAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.RuntimeAssembly */
			void set_m_callingAssembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_callingAssembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Resources.IResourceGroveler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T resourceGroveler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resourceGroveler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.IResourceGroveler */
			void set_resourceGroveler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resourceGroveler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MagicNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MagicNumber");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MagicNumber(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MagicNumber");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HeaderVersionNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderVersionNumber");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_HeaderVersionNumber(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HeaderVersionNumber");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T _minResourceSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minResourceSet");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set__minResourceSet(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_minResourceSet");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ResReaderTypeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResReaderTypeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ResReaderTypeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ResReaderTypeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ResSetTypeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResSetTypeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ResSetTypeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ResSetTypeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MscorlibName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MscorlibName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MscorlibName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MscorlibName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DEBUG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEBUG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DEBUG(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEBUG");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CommonAssemblyInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommonAssemblyInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BaseName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IgnoreCase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreCase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Resources.UltimateResourceFallbackLocation */
			template <typename T = int> T get_FallbackLocation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FallbackLocation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetResourceFileName(BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceFileName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
			}
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResourceSet(BNM::IL2CPP::Il2CppObject* culture, bool createIfNotExists, bool tryParents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceSet", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, createIfNotExists, tryParents);
			}
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetResourceSet(BNM::IL2CPP::Il2CppObject* culture, bool createIfNotExists, bool tryParents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetResourceSet", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, createIfNotExists, tryParents);
			}
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetResourceSet_1(BNM::IL2CPP::Il2CppObject* requestedCulture, bool createIfNotExists, bool tryParents, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetResourceSet", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedCulture, createIfNotExists, tryParents, stackMark);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddResourceSet(void* /*GENERICTYPE*/ localResourceSets, BNM::Structures::Mono::String* cultureName, BNM::IL2CPP::Il2CppObject* rs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddResourceSet", 3);
				return __bnm__method__(localResourceSets, cultureName, rs);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSatelliteContractVersion(BNM::IL2CPP::Il2CppObject* a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSatelliteContractVersion", 1);
				return __bnm__method__(a);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNeutralResourcesLanguage(BNM::IL2CPP::Il2CppObject* a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeutralResourcesLanguage", 1);
				return __bnm__method__(a);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CompareNames(BNM::Structures::Mono::String* asmTypeName1, BNM::Structures::Mono::String* typeName2, BNM::IL2CPP::Il2CppObject* asmName2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareNames", 3);
				return __bnm__method__(asmTypeName1, typeName2, asmName2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAppXConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAppXConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
