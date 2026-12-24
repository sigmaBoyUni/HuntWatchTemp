#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGLTFLoader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGLTFLoader", BNM::Image("Oculus.VR.dll"));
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
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_glbStream() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_glbStream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.Stream */
		void set_m_glbStream(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_glbStream");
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
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T m_Nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_m_Nodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,OVRGLTFAnimatinonNode> */
		template <typename T = void* /*GENERICTYPE*/> T m_InputAnimationNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputAnimationNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,OVRGLTFAnimatinonNode> */
		void set_m_InputAnimationNodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InputAnimationNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,OVRGLTFAnimatinonNode[]> */
		template <typename T = void* /*GENERICTYPE*/> T m_AnimationLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimationLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,OVRGLTFAnimatinonNode[]> */
		void set_m_AnimationLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AnimationLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,OVRGLTFAnimationNodeMorphTargetHandler> */
		template <typename T = void* /*GENERICTYPE*/> T m_morphTargetHandlers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_morphTargetHandlers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,OVRGLTFAnimationNodeMorphTargetHandler> */
		void set_m_morphTargetHandlers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_morphTargetHandlers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Shader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Shader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_m_Shader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Shader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AlphaBlendShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_m_AlphaBlendShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTextureQualityFiltering */
		template <typename T = int> T m_TextureQuality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextureQuality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTextureQualityFiltering */
		void set_m_TextureQuality(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TextureQuality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_TextureMipmapBias() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextureMipmapBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_TextureMipmapBias(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TextureMipmapBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GLTFToUnitySpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GLTFToUnitySpace");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_GLTFToUnitySpace(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("GLTFToUnitySpace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GLTFToUnityTangent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GLTFToUnityTangent");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_GLTFToUnityTangent(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("GLTFToUnityTangent");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T GLTFToUnitySpace_Rotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GLTFToUnitySpace_Rotation");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		static void set_GLTFToUnitySpace_Rotation(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("GLTFToUnitySpace_Rotation");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVRGLTFInputNode> */
		template <typename T = void* /*GENERICTYPE*/> static T InputNodeNameMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputNodeNameMap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,OVRGLTFInputNode> */
		static void set_InputNodeNameMap(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InputNodeNameMap");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<System.String,UnityEngine.Material,UnityEngine.Texture2D> */
		template <typename T = void* /*GENERICTYPE*/> T textureUriHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureUriHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.String,UnityEngine.Material,UnityEngine.Texture2D> */
		void set_textureUriHandler(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureUriHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRGLTFScene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadGLB(bool supportAnimation, bool loadMips) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadGLB", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportAnimation, loadMips);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetModelShader(BNM::IL2CPP::Il2CppObject* shader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetModelShader", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shader);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetModelAlphaBlendShader(BNM::IL2CPP::Il2CppObject* shader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetModelAlphaBlendShader", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shader);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureQualityFiltering(int loadedTexturesQuality) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureQualityFiltering", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](loadedTexturesQuality);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMipMapBias(float loadedTexturesMipmapBiasing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMipMapBias", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](loadedTexturesMipmapBiasing);
		}
		/* @brief Orig Type: OVRTextureQualityFiltering */
		template <typename T = int> static T DetectTextureQuality(BNM::IL2CPP::Il2CppObject* srcTexture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectTextureQuality", 1);
			return __bnm__method__(srcTexture);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ApplyTextureQuality(int qualityLevel, BNM::IL2CPP::Il2CppObject* destTexture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTextureQuality", 2);
			return __bnm__method__(qualityLevel, destTexture);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateGLB(BNM::IL2CPP::Il2CppObject* glbStream) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateGLB", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glbStream);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadChunk(BNM::IL2CPP::Il2CppObject* glbStream, int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChunk", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glbStream, type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateChunk(BNM::IL2CPP::Il2CppObject* glbStream, int type, BNM::IL2CPP::Il2CppObject** chunkLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateChunk", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glbStream, type, chunkLength);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LoadGLTF(bool supportAnimation, bool loadMips) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadGLTF", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportAnimation, loadMips);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessNode(BNM::IL2CPP::Il2CppObject* node, int nodeId, bool loadMips) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNode", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, nodeId, loadMips);
		}
		/* @brief Orig Type: OVRMeshData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessMesh(BNM::IL2CPP::Il2CppObject* meshNode, bool loadMips) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshNode, loadMips);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FlipTraingleIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipTraingleIndices", 1);
			return __bnm__method__(indices);
		}
		/* @brief Orig Type: OVRMeshAttributes */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadMeshAttributes(BNM::IL2CPP::Il2CppObject* jsonAttributes, int totalVertexCount, int vertexOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMeshAttributes", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jsonAttributes, totalVertexCount, vertexOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessSkin(BNM::IL2CPP::Il2CppObject* skinNode, BNM::IL2CPP::Il2CppObject* renderer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSkin", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skinNode, renderer);
		}
		/* @brief Orig Type: OVRMaterialData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessMaterial(int matId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matId);
		}
		/* @brief Orig Type: OVRTextureData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessTexture(int textureId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TranscodeTexture(BNM::IL2CPP::Il2CppObject* textureData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranscodeTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureData);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateUnityMaterial(BNM::IL2CPP::Il2CppObject* matData, bool loadMips) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUnityMaterial", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matData, loadMips);
		}
		/* @brief Orig Type: OVRGLTFInputNode */
		template <typename T = int> T GetInputNodeType(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputNodeType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessAnimations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAnimations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
