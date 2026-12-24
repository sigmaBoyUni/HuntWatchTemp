#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandFingerMaskGenerator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandFingerMaskGenerator", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _fingerLinesID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerLinesID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set__fingerLinesID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingerLinesID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _palmFingerLinesID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_palmFingerLinesID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set__palmFingerLinesID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_palmFingerLinesID");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T HandednessMultiplier(int hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandednessMultiplier", 1);
				return __bnm__method__(hand);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T GenerateModelUV(int hand, BNM::IL2CPP::Il2CppObject* sharedHandMesh, BNM::IL2CPP::Il2CppObject** minPosition, BNM::IL2CPP::Il2CppObject** maxPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateModelUV", 4);
				return __bnm__method__(hand, sharedHandMesh, minPosition, maxPosition);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T getPositionOnRegion(BNM::IL2CPP::Il2CppObject* handVisual, int jointId, BNM::Structures::Unity::Vector2 minRegion, float sideLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getPositionOnRegion", 4);
				return __bnm__method__(handVisual, jointId, minRegion, sideLength);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> static T GenerateLineData(BNM::IL2CPP::Il2CppObject* handVisual, int jointIdStart, int jointIdEnd, BNM::Structures::Unity::Vector2 minRegion, float sideLength, float lineScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateLineData", 6);
				return __bnm__method__(handVisual, jointIdStart, jointIdEnd, minRegion, sideLength, lineScale);
			}
			/* @brief Orig Type: UnityEngine.Vector4[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenerateFingerLines(BNM::IL2CPP::Il2CppObject* handVisual, BNM::Structures::Unity::Vector2 minPosition, float maxLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lineScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateFingerLines", 4);
				return __bnm__method__(handVisual, minPosition, maxLength, lineScale);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetGlowModelUV(BNM::IL2CPP::Il2CppObject* handRenderer, BNM::IL2CPP::Il2CppObject* handVisual, BNM::IL2CPP::Il2CppObject** minPosition, BNM::IL2CPP::Il2CppObject** maxPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlowModelUV", 4);
				return __bnm__method__(handRenderer, handVisual, minPosition, maxPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetFingerMaskUniforms(BNM::IL2CPP::Il2CppObject* handVisual, BNM::IL2CPP::Il2CppObject* materialPropertyBlock, BNM::Structures::Unity::Vector2 minPosition, BNM::Structures::Unity::Vector2 maxPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFingerMaskUniforms", 4);
				return __bnm__method__(handVisual, materialPropertyBlock, minPosition, maxPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GenerateFingerMask(BNM::IL2CPP::Il2CppObject* handRenderer, BNM::IL2CPP::Il2CppObject* handVisual, BNM::IL2CPP::Il2CppObject* materialPropertyBlock) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateFingerMask", 3);
				return __bnm__method__(handRenderer, handVisual, materialPropertyBlock);
			}
			
		};
	}
}
