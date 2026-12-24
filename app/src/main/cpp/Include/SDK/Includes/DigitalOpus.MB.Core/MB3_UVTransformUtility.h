#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_UVTransformUtility : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_UVTransformUtility", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Test() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Test", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T TransformX(BNM::IL2CPP::Il2CppObject* r, double x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformX", 2);
					return __bnm__method__(r, x);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CombineTransforms(BNM::IL2CPP::Il2CppObject* r1, BNM::IL2CPP::Il2CppObject* r2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineTransforms", 2);
					return __bnm__method__(r1, r2);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> static T CombineTransforms_1(BNM::IL2CPP::Il2CppObject* r1, BNM::IL2CPP::Il2CppObject* r2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineTransforms", 2);
					return __bnm__method__(r1, r2);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InverseTransform(BNM::IL2CPP::Il2CppObject* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransform", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetShiftTransformToFitBinA(BNM::IL2CPP::Il2CppObject* A, BNM::IL2CPP::Il2CppObject* B) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShiftTransformToFitBinA", 2);
					return __bnm__method__(A, B);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncapsulatingRectShifted(BNM::IL2CPP::Il2CppObject* uvRect1, BNM::IL2CPP::Il2CppObject* willBeIn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncapsulatingRectShifted", 2);
					return __bnm__method__(uvRect1, willBeIn);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncapsulatingRect(BNM::IL2CPP::Il2CppObject* uvRect1, BNM::IL2CPP::Il2CppObject* uvRect2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncapsulatingRect", 2);
					return __bnm__method__(uvRect1, uvRect2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RectContainsShifted(BNM::IL2CPP::Il2CppObject* bucket, BNM::IL2CPP::Il2CppObject* tryFit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectContainsShifted", 2);
					return __bnm__method__(bucket, tryFit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RectContainsShifted_1(BNM::IL2CPP::Il2CppObject* bucket, BNM::IL2CPP::Il2CppObject* tryFit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectContainsShifted", 2);
					return __bnm__method__(bucket, tryFit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T LineSegmentContainsShifted(float bucketOffset, float bucketLength, float tryFitOffset, float tryFitLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineSegmentContainsShifted", 4);
					return __bnm__method__(bucketOffset, bucketLength, tryFitOffset, tryFitLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RectContains(BNM::IL2CPP::Il2CppObject* bigRect, BNM::IL2CPP::Il2CppObject* smallToTestIfFits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectContains", 2);
					return __bnm__method__(bigRect, smallToTestIfFits);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RectContains_1(BNM::IL2CPP::Il2CppObject* bigRect, BNM::IL2CPP::Il2CppObject* smallToTestIfFits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectContains", 2);
					return __bnm__method__(bigRect, smallToTestIfFits);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T TransformPoint(BNM::IL2CPP::Il2CppObject* r, BNM::Structures::Unity::Vector2 p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPoint", 2);
					return __bnm__method__(r, p);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.DVector2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T TransformPoint_1(BNM::IL2CPP::Il2CppObject* r, BNM::IL2CPP::Il2CppObject* p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPoint", 2);
					return __bnm__method__(r, p);
				}
				
			};
		}
	}
}
