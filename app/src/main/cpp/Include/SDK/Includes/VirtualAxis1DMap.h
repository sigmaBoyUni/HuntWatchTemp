#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VirtualAxis1DMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualAxis1DMap", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_None(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryHandTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryHandTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryHandTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryHandTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryHandTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryIndexTriggerCurl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerCurl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryIndexTriggerCurl(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerCurl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryIndexTriggerSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryIndexTriggerSlide(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryThumbRestForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbRestForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryThumbRestForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbRestForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryStylusForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryStylusForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryStylusForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryStylusForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryIndexTriggerCurl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerCurl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryIndexTriggerCurl(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerCurl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryIndexTriggerSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryIndexTriggerSlide(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryThumbRestForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbRestForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryThumbRestForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbRestForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryStylusForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryStylusForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryStylusForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryStylusForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T PrimaryIndexTriggerForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_PrimaryIndexTriggerForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTriggerForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T SecondaryIndexTriggerForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawAxis1D */
		void set_SecondaryIndexTriggerForce(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTriggerForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T ToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
