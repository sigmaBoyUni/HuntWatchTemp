#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VirtualTouchMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualTouchMap", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_None(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T One() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("One");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_One(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("One");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T Two() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Two");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_Two(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Two");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T Three() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Three");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_Three(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Three");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T Four() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Four");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_Four(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Four");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T PrimaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_PrimaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T PrimaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_PrimaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T PrimaryThumbRest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbRest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_PrimaryThumbRest(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbRest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T PrimaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_PrimaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T SecondaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_SecondaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T SecondaryThumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_SecondaryThumbstick(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T SecondaryThumbRest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbRest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_SecondaryThumbRest(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbRest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T SecondaryTouchpad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch */
		void set_SecondaryTouchpad(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryTouchpad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T ToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
