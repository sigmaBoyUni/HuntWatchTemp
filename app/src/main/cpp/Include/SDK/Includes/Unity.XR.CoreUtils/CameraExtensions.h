#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class CameraExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "CameraExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_OneOverSqrt2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_OneOverSqrt2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_OneOverSqrt2(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_OneOverSqrt2");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetVerticalFieldOfView(BNM::IL2CPP::Il2CppObject* camera, float aspectNeutralFieldOfView) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVerticalFieldOfView", 2);
					return __bnm__method__(camera, aspectNeutralFieldOfView);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetHorizontalFieldOfView(BNM::IL2CPP::Il2CppObject* camera) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHorizontalFieldOfView", 1);
					return __bnm__method__(camera);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetVerticalOrthographicSize(BNM::IL2CPP::Il2CppObject* camera, float size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVerticalOrthographicSize", 2);
					return __bnm__method__(camera, size);
				}
				
			};
		}
	}
}
