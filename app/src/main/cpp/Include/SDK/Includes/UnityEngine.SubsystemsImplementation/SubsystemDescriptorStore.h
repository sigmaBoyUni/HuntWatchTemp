#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SubsystemsImplementation {
		class SubsystemDescriptorStore

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SubsystemsImplementation", "SubsystemDescriptorStore", BNM::Image("UnityEngine.SubsystemsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.IntegratedSubsystemDescriptor> */
			template <typename T = void* /*GENERICTYPE*/> static T s_IntegratedDescriptors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IntegratedDescriptors");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.IntegratedSubsystemDescriptor> */
			static void set_s_IntegratedDescriptors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_IntegratedDescriptors");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemsImplementation.SubsystemDescriptorWithProvider> */
			template <typename T = void* /*GENERICTYPE*/> static T s_StandaloneDescriptors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StandaloneDescriptors");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemsImplementation.SubsystemDescriptorWithProvider> */
			static void set_s_StandaloneDescriptors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StandaloneDescriptors");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemDescriptor> */
			template <typename T = void* /*GENERICTYPE*/> static T s_DeprecatedDescriptors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DeprecatedDescriptors");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemDescriptor> */
			static void set_s_DeprecatedDescriptors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DeprecatedDescriptors");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterDeprecatedDescriptor(BNM::IL2CPP::Il2CppObject* descriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDeprecatedDescriptor", 1);
				return __bnm__method__(descriptor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeManagedDescriptor(BNM::Types::nuint ptr, BNM::IL2CPP::Il2CppObject* desc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeManagedDescriptor", 2);
				return __bnm__method__(ptr, desc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearManagedDescriptors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearManagedDescriptors", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReportSingleSubsystemAnalytics(BNM::Structures::Mono::String* id) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.SubsystemsImplementation::SubsystemDescriptorStore::ReportSingleSubsystemAnalytics");
				return (T)__bnm__method__(id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetSubsystemDescriptors(void* /*GENERICTYPE*/ descriptors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubsystemDescriptors", 1);
				return __bnm__method__(descriptors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddDescriptorSubset(void* /*GENERICTYPE*/ copyFrom, void* /*GENERICTYPE*/ copyTo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDescriptorSubset", 2);
				return __bnm__method__(copyFrom, copyTo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterDescriptor(void* descriptor, void* /*GENERICTYPE*/ storeInList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDescriptor", 2);
				return __bnm__method__(descriptor, storeInList);
			}
			
		};
	}
}
