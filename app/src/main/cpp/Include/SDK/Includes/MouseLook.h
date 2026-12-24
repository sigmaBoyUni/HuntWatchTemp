#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MouseLook : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MouseLook", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: MouseLook/RotationAxes */
		template <typename T = int> T axes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("axes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MouseLook/RotationAxes */
		void set_axes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("axes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sensitivityX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sensitivityX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sensitivityX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sensitivityX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sensitivityY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sensitivityY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sensitivityY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sensitivityY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minimumX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minimumX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minimumX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minimumX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maximumX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maximumX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maximumX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maximumX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minimumY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minimumY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minimumY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minimumY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maximumY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maximumY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maximumY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maximumY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rotationY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotationY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rotationY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rotationY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
