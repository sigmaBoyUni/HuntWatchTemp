#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VirtualAxis2DMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualAxis2DMap", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis2D */
		void set_None(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T PrimaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis2D */
		void set_PrimaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T PrimaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis2D */
		void set_PrimaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T SecondaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis2D */
		void set_SecondaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T SecondaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis2D */
		void set_SecondaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T ToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
