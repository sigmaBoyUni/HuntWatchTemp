#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HIDLayoutBuilder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDLayoutBuilder", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T displayName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_displayName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("displayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T hidDescriptor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hidDescriptor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.HID.HID/HIDDeviceDescriptor */
		void set_hidDescriptor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hidDescriptor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T deviceType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_deviceType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("deviceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Build() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
