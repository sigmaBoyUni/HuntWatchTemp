#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace Experimental {
			class Easing

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.Experimental", "Easing", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Linear(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linear", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InSine(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InSine", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutSine(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutSine", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutSine(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutSine", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InQuad(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InQuad", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutQuad(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutQuad", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutQuad(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutQuad", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InCubic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InCubic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutCubic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutCubic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutCubic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutCubic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InPower(float t, int power) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InPower", 2);
					return __bnm__method__(t, power);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutPower(float t, int power) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutPower", 2);
					return __bnm__method__(t, power);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutPower(float t, int power) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutPower", 2);
					return __bnm__method__(t, power);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InBounce(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InBounce", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutBounce(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutBounce", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutBounce(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutBounce", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InElastic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InElastic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutElastic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutElastic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutElastic(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutElastic", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InBack(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InBack", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutBack(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutBack", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutBack(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutBack", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InCirc(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InCirc", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OutCirc(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutCirc", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T InOutCirc(float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InOutCirc", 1);
					return __bnm__method__(t);
				}
				
			};
		}
	}
}
