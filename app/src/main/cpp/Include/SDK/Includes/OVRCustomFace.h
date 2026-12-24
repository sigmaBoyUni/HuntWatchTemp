#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCustomFace : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCustomFace", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRFaceExpressions/FaceExpression[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _mappings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mappings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRFaceExpressions/FaceExpression[] */
		void set__mappings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_mappings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCustomFace/RetargetingType */
		template <typename T = int> T retargetingType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("retargetingType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCustomFace/RetargetingType */
		void set_retargetingType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("retargetingType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _allowDuplicateMapping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowDuplicateMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__allowDuplicateMapping(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_allowDuplicateMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRFaceExpressions/FaceExpression[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Mappings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mappings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Mappings(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Mappings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRCustomFace/RetargetingType */
		template <typename T = int> T get_RetargetingValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RetargetingValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RetargetingValue(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RetargetingValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowDuplicateMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowDuplicateMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AllowDuplicateMapping(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowDuplicateMapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRFaceExpressions/FaceExpression */
		template <typename T = int> T GetFaceExpression(int blendShapeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFaceExpression", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blendShapeIndex);
		}
		/* @brief Orig Type: System.ValueTuple`2<System.String[],OVRFaceExpressions/FaceExpression[]> */
		template <typename T = void* /*GENERICTYPE*/> T GetCustomBlendShapeNameAndExpressionPairs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomBlendShapeNameAndExpressionPairs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
