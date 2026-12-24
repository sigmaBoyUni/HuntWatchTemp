#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class UnityReferenceResolver : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "UnityReferenceResolver", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Object,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T referenceIndexMapping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referenceIndexMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Object,System.Int32> */
			void set_referenceIndexMapping(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("referenceIndexMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T referencedUnityObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referencedUnityObjects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set_referencedUnityObjects(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("referencedUnityObjects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T GetReferencedUnityObjects() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReferencedUnityObjects", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReferencedUnityObjects(void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReferencedUnityObjects", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](referencedUnityObjects);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanReference(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryResolveReference(int index, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResolveReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Serialization_Utilities_ICacheNotificationReceiver_OnFreed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.Utilities.ICacheNotificationReceiver.OnFreed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Serialization_Utilities_ICacheNotificationReceiver_OnClaimed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.Utilities.ICacheNotificationReceiver.OnClaimed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
