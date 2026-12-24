#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class RotatedBoxFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "RotatedBoxFitter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: Technie.PhysicsCreator.BoxDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.BoxDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hullVertices, hullIndices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GeneratePlaneVariants(BNM::IL2CPP::Il2CppObject* basePlane, int numVariants, float angleRange, void* /*GENERICTYPE*/ variantPlanes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePlaneVariants", 4);
				return __bnm__method__(basePlane, numVariants, angleRange, variantPlanes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnifyOffsets(BNM::IL2CPP::Il2CppObject* inputBox) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnifyOffsets", 1);
				return __bnm__method__(inputBox);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.BoxDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToBoxDef(BNM::IL2CPP::Il2CppObject* computedBox) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoxDef", 1);
				return __bnm__method__(computedBox);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyToHull(BNM::IL2CPP::Il2CppObject* computedBox, BNM::IL2CPP::Il2CppObject* targetHull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyToHull", 2);
				return __bnm__method__(computedBox, targetHull);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.RotatedBox> */
			template <typename T = void* /*GENERICTYPE*/> static T FindTightestBoxes(void* /*GENERICTYPE*/ planes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputVertices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTightestBoxes", 2);
				return __bnm__method__(planes, inputVertices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.RotatedBox */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindTightestBox(BNM::IL2CPP::Il2CppObject* plane, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputVertices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTightestBox", 2);
				return __bnm__method__(plane, inputVertices);
			}
			
		};
	}
}
