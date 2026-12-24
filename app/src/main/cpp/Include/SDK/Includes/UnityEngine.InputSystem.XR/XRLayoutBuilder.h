#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class XRLayoutBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRLayoutBuilder", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T parentLayout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentLayout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_parentLayout(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("parentLayout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T interfaceName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interfaceName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_interfaceName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("interfaceName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.XRDeviceDescriptor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T descriptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("descriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XR.XRDeviceDescriptor */
				void set_descriptor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("descriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T poseSubControlNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("poseSubControlNames");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				static void set_poseSubControlNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("poseSubControlNames");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.FeatureType[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T poseSubControlTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("poseSubControlTypes");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XR.FeatureType[] */
				static void set_poseSubControlTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("poseSubControlTypes");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T GetSizeOfFeature(BNM::IL2CPP::Il2CppObject* featureDescriptor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSizeOfFeature", 1);
					return __bnm__method__(featureDescriptor);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T SanitizeString(BNM::Structures::Mono::String* original, bool allowPaths) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SanitizeString", 2);
					return __bnm__method__(original, allowPaths);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OnFindLayoutForDevice(BNM::IL2CPP::Il2CppObject* description, BNM::Structures::Mono::String* matchedLayout, BNM::IL2CPP::Il2CppObject* executeCommandDelegate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFindLayoutForDevice", 3);
					return __bnm__method__(description, matchedLayout, executeCommandDelegate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ConvertPotentialAliasToName(BNM::IL2CPP::Il2CppObject* layout, BNM::Structures::Mono::String* nameOrAlias) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertPotentialAliasToName", 2);
					return __bnm__method__(layout, nameOrAlias);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSubControl(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubControl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetParentControlName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParentControlName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPoseControl(void* /*GENERICTYPE*/ features, int startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPoseControl", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](features, startIndex);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Build() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
