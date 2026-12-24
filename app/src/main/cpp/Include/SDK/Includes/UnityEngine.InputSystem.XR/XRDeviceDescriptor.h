#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class XRDeviceDescriptor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRDeviceDescriptor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T deviceName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_deviceName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("deviceName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T manufacturer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("manufacturer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_manufacturer(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("manufacturer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T serialNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serialNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_serialNumber(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("serialNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T characteristics() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characteristics");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
				void set_characteristics(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("characteristics");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T deviceId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_deviceId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("deviceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.XR.XRFeatureDescriptor> */
				template <typename T = void* /*GENERICTYPE*/> T inputFeatures() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputFeatures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.XR.XRFeatureDescriptor> */
				void set_inputFeatures(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inputFeatures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToJson() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.XRDeviceDescriptor */
				template <typename T = UnityEngine::InputSystem::XR::XRDeviceDescriptor*> static T FromJson(BNM::Structures::Mono::String* json) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
					return __bnm__method__(json);
				}
				
			};
		}
	}
}
