#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGLTFAnimatinonNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGLTFAnimatinonNode", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRGLTFInputNode */
		template <typename T = int> T m_intputNodeType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_intputNodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFInputNode */
		void set_m_intputNodeType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_intputNodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_jsonData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_jsonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONNode */
		void set_m_jsonData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_jsonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRBinaryChunk */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_binaryChunk() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_binaryChunk");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRBinaryChunk */
		void set_m_binaryChunk(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_binaryChunk");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_gameObj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_gameObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_m_gameObj(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_gameObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGLTFAnimatinonNode/InputNodeState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_inputNodeState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_inputNodeState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFAnimatinonNode/InputNodeState */
		void set_m_inputNodeState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_inputNodeState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGLTFAnimationNodeMorphTargetHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_morphTargetHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_morphTargetHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFAnimationNodeMorphTargetHandler */
		void set_m_morphTargetHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_morphTargetHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T m_translations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_translations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_m_translations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_translations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Quaternion> */
		template <typename T = void* /*GENERICTYPE*/> T m_rotations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Quaternion> */
		void set_m_rotations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_rotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T m_scales() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_scales");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_m_scales(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_scales");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_weights() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_weights");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Single> */
		void set_m_weights(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_weights");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_additiveWeightIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_additiveWeightIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_additiveWeightIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_additiveWeightIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T InputNodeKeyFrames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputNodeKeyFrames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,System.Int32> */
		static void set_InputNodeKeyFrames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InputNodeKeyFrames");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T ThumbStickKeyFrames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThumbStickKeyFrames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		static void set_ThumbStickKeyFrames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ThumbStickKeyFrames");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CardDirections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CardDirections");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2[] */
		static void set_CardDirections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CardDirections");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddChannel(BNM::IL2CPP::Il2CppObject* channel, BNM::IL2CPP::Il2CppObject* samplers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChannel", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, samplers);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePose(bool down) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](down);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePose_1(float t, bool applyDeadZone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePose", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, applyDeadZone);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePose_2(BNM::Structures::Unity::Vector2 joystick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joystick);
		}
		/* @brief Orig Type: System.Tuple`2<OVRGLTFAnimatinonNode/ThumbstickDirection,OVRGLTFAnimatinonNode/ThumbstickDirection> */
		template <typename T = void* /*GENERICTYPE*/> T GetCardinalThumbsticks(BNM::Structures::Unity::Vector2 joystick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCardinalThumbsticks", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joystick);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetCardinalWeights(BNM::Structures::Unity::Vector2 joystick, void* /*GENERICTYPE*/ cardinals) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCardinalWeights", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joystick, cardinals);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessAnimationSampler(BNM::IL2CPP::Il2CppObject* samplerNode, int nodeId, int transformType, BNM::IL2CPP::Il2CppObject* extras) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAnimationSampler", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samplerNode, nodeId, transformType, extras);
		}
		/* @brief Orig Type: OVRGLTFAnimatinonNode/OVRGLTFTransformType */
		template <typename T = int> T GetTransformType(BNM::Structures::Mono::String* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
		}
		/* @brief Orig Type: OVRGLTFAnimatinonNode/OVRInterpolationType */
		template <typename T = int> T ToOVRInterpolationType(BNM::Structures::Mono::String* interpolationType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOVRInterpolationType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interpolationType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyData(void* dest, void* src) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, src);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CloneVector3(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneVector3", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T CloneQuaternion(BNM::Structures::Unity::Quaternion q) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneQuaternion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](q);
		}
		
	};
}
