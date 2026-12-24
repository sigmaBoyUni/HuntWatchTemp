#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VirtualButtonMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualButtonMap", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_None(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T One() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("One");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_One(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("One");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Two() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Two");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Two(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Two");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Three() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Three");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Three(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Three");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Four() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Four");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Four(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Four");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Start() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Start(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Back() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Back");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Back(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Back");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryShoulder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryShoulder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryShoulder(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryShoulder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryHandTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryHandTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryThumbstickUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryThumbstickUp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryThumbstickDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryThumbstickDown(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryThumbstickLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryThumbstickLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryThumbstickRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryThumbstickRight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstickRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T PrimaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_PrimaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryShoulder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryShoulder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryShoulder(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryShoulder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryHandTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryHandTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryThumbstickUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryThumbstickUp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryThumbstickDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryThumbstickDown(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryThumbstickLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryThumbstickLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryThumbstickRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryThumbstickRight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstickRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T SecondaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_SecondaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T DpadUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DpadUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_DpadUp(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DpadUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T DpadDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DpadDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_DpadDown(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DpadDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T DpadLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DpadLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_DpadLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DpadLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T DpadRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DpadRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_DpadRight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DpadRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Up() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Up");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Up(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Up");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Down() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Down");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Down(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Down");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Left() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Left");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Left(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Left");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T Right() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Right");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_Right(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Right");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T ToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
