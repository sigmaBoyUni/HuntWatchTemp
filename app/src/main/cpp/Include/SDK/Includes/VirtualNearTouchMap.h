#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VirtualNearTouchMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualNearTouchMap", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawNearTouch */
		void set_None(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("None");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T PrimaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawNearTouch */
		void set_PrimaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T PrimaryThumbButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryThumbButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawNearTouch */
		void set_PrimaryThumbButtons(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrimaryThumbButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T SecondaryIndexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawNearTouch */
		void set_SecondaryIndexTrigger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryIndexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T SecondaryThumbButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondaryThumbButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawNearTouch */
		void set_SecondaryThumbButtons(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SecondaryThumbButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T ToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
