#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class ManifestBasedResourceGroveler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "ManifestBasedResourceGroveler", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Resources.ResourceManager/ResourceManagerMediator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _mediator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mediator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.ResourceManager/ResourceManagerMediator */
			void set__mediator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mediator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GrovelForResourceSet(BNM::IL2CPP::Il2CppObject* culture, void* /*GENERICTYPE*/ localResourceSets, bool tryParents, bool createIfNotExists, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrovelForResourceSet", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, localResourceSets, tryParents, createIfNotExists, stackMark);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UltimateFallbackFixup(BNM::IL2CPP::Il2CppObject* lookForCulture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UltimateFallbackFixup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lookForCulture);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNeutralResourcesLanguage(BNM::IL2CPP::Il2CppObject* a, int fallbackLocation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeutralResourcesLanguage", 2);
				return __bnm__method__(a, fallbackLocation);
			}
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateResourceSet(BNM::IL2CPP::Il2CppObject* store, BNM::IL2CPP::Il2CppObject* assembly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateResourceSet", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](store, assembly);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceStream(BNM::IL2CPP::Il2CppObject* satellite, BNM::Structures::Mono::String* fileName, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceStream", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](satellite, fileName, stackMark);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CaseInsensitiveManifestResourceStreamLookup(BNM::IL2CPP::Il2CppObject* satellite, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaseInsensitiveManifestResourceStreamLookup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](satellite, name);
			}
			/* @brief Orig Type: System.Reflection.RuntimeAssembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSatelliteAssembly(BNM::IL2CPP::Il2CppObject* lookForCulture, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSatelliteAssembly", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lookForCulture, stackMark);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanUseDefaultResourceClasses(BNM::Structures::Mono::String* readerTypeName, BNM::Structures::Mono::String* resSetTypeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanUseDefaultResourceClasses", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readerTypeName, resSetTypeName);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSatelliteAssemblyName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSatelliteAssemblyName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSatelliteMissing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSatelliteMissing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleResourceStreamMissing(BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleResourceStreamMissing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetNeutralResourcesLanguageAttribute(BNM::IL2CPP::Il2CppObject* assembly, BNM::IL2CPP::Il2CppObject* cultureName, BNM::IL2CPP::Il2CppObject* fallbackLocation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeutralResourcesLanguageAttribute", 3);
				return __bnm__method__(assembly, cultureName, fallbackLocation);
			}
			
		};
	}
}
