#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace HID {
			class HID : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.HID", "HID", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kHIDInterface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHIDInterface");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kHIDInterface(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHIDInterface");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kHIDNamespace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHIDNamespace");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kHIDNamespace(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHIDNamespace");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_HaveParsedHIDDescriptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HaveParsedHIDDescriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_HaveParsedHIDDescriptor(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HaveParsedHIDDescriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HIDDescriptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HIDDescriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
				void set_m_HIDDescriptor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HIDDescriptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_QueryHIDReportDescriptorDeviceCommandType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryHIDReportDescriptorDeviceCommandType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_QueryHIDReportDescriptorSizeDeviceCommandType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryHIDReportDescriptorSizeDeviceCommandType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_QueryHIDParsedReportDescriptorDeviceCommandType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryHIDParsedReportDescriptorDeviceCommandType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hidDescriptor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hidDescriptor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OnFindLayoutForDevice(BNM::IL2CPP::Il2CppObject* description, BNM::Structures::Mono::String* matchedLayout, BNM::IL2CPP::Il2CppObject* executeDeviceCommand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFindLayoutForDevice", 3);
					return __bnm__method__(description, matchedLayout, executeDeviceCommand);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadHIDDeviceDescriptor(BNM::IL2CPP::Il2CppObject* deviceDescription, BNM::IL2CPP::Il2CppObject* executeCommandDelegate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHIDDeviceDescriptor", 2);
					return __bnm__method__(deviceDescription, executeCommandDelegate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T UsagePageToString(int usagePage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsagePageToString", 1);
					return __bnm__method__(usagePage);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T UsageToString(int usagePage, int usage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsageToString", 2);
					return __bnm__method__(usagePage, usage);
				}
				
			};
		}
	}
}
