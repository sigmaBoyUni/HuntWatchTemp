#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Mesh : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Mesh", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::Mesh* mono) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Mesh*))BNM::GetExternMethod("UnityEngine::Mesh::Internal_Create");
			return (T)__bnm__method__(mono);
		}
		/* @brief Orig Type: UnityEngine.Rendering.IndexFormat */
		template <typename T = int> T get_indexFormat() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_indexFormat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_indexFormat(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::set_indexFormat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndexBufferParams(int indexCount, int format) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Mesh::SetIndexBufferParams");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, indexCount, format);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalSetIndexBufferData(BNM::Types::nuint data, int dataStart, int meshBufferStart, int count, int elemSize, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::InternalSetIndexBufferData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data, dataStart, meshBufferStart, count, elemSize, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalSetIndexBufferDataFromArray(BNM::IL2CPP::Il2CppObject* data, int dataStart, int meshBufferStart, int count, int elemSize, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::InternalSetIndexBufferDataFromArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data, dataStart, meshBufferStart, count, elemSize, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertexBufferParamsFromArray(int vertexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Mesh::SetVertexBufferParamsFromArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, vertexCount, attributes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalSetVertexBufferData(int stream, BNM::Types::nuint data, int dataStart, int meshBufferStart, int count, int elemSize, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::InternalSetVertexBufferData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, stream, data, dataStart, meshBufferStart, count, elemSize, flags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexAttributeCountImpl() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::GetVertexAttributeCountImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Rendering.VertexAttributeDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertexAttribute(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexAttribute", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetIndexCountImpl(int submesh) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::GetIndexCountImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetTrianglesCountImpl(int submesh) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::GetTrianglesCountImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTrianglesImpl(int submesh, bool applyBaseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, bool))BNM::GetExternMethod("UnityEngine::Mesh::GetTrianglesImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndicesImpl(int submesh, bool applyBaseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, bool))BNM::GetExternMethod("UnityEngine::Mesh::GetIndicesImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndicesImpl(int submesh, int topology, int indicesFormat, BNM::IL2CPP::Il2CppObject* indices, int arrayStart, int arraySize, bool calculateBounds, int baseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::IL2CPP::Il2CppObject*, int, int, bool, int))BNM::GetExternMethod("UnityEngine::Mesh::SetIndicesImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh, topology, indicesFormat, indices, arrayStart, arraySize, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndicesNativeArrayImpl(int submesh, int topology, int indicesFormat, BNM::Types::nuint indices, int arrayStart, int arraySize, bool calculateBounds, int baseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::Types::nuint, int, int, bool, int))BNM::GetExternMethod("UnityEngine::Mesh::SetIndicesNativeArrayImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh, topology, indicesFormat, indices, arrayStart, arraySize, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTrianglesNonAllocImpl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** values, int submesh, bool applyBaseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int, bool))BNM::GetExternMethod("UnityEngine::Mesh::GetTrianglesNonAllocImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, values, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetIndicesNonAllocImpl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** values, int submesh, bool applyBaseVertex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int, bool))BNM::GetExternMethod("UnityEngine::Mesh::GetIndicesNonAllocImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, values, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrintErrorCantAccessChannel(int ch) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::PrintErrorCantAccessChannel");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasVertexAttribute(int attr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::HasVertexAttribute");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, attr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetArrayForChannelImpl(int channel, int format, int dim, BNM::IL2CPP::Il2CppObject* values, int arraySize, int valuesStart, int valuesCount, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::SetArrayForChannelImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, channel, format, dim, values, arraySize, valuesStart, valuesCount, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNativeArrayForChannelImpl(int channel, int format, int dim, BNM::Types::nuint values, int arraySize, int valuesStart, int valuesCount, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::Types::nuint, int, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::SetNativeArrayForChannelImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, channel, format, dim, values, arraySize, valuesStart, valuesCount, flags);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAllocArrayFromChannelImpl(int channel, int format, int dim) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int))BNM::GetExternMethod("UnityEngine::Mesh::GetAllocArrayFromChannelImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, channel, format, dim);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetArrayFromChannelImpl(int channel, int format, int dim, BNM::IL2CPP::Il2CppObject* values) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::GetArrayFromChannelImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, channel, format, dim, values);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_blendShapeCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_blendShapeCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearBlendShapes() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::ClearBlendShapes");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetBlendShapeName(int shapeIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::GetBlendShapeName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, shapeIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetBlendShapeFrameCount(int shapeIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::GetBlendShapeFrameCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, shapeIndex);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetBlendShapeFrameWeight(int shapeIndex, int frameIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Mesh::GetBlendShapeFrameWeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, shapeIndex, frameIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetBlendShapeFrameVertices(int shapeIndex, int frameIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaNormals, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaTangents) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Mesh::GetBlendShapeFrameVertices");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, shapeIndex, frameIndex, deltaVertices, deltaNormals, deltaTangents);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddBlendShapeFrame(BNM::Structures::Mono::String* shapeName, float frameWeight, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaNormals, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deltaTangents) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, float, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Mesh::AddBlendShapeFrame");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, shapeName, frameWeight, deltaVertices, deltaNormals, deltaTangents);
		}
		/* @brief Orig Type: UnityEngine.BoneWeight[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBoneWeightsImpl() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::GetBoneWeightsImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBoneWeightsImpl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* weights) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Mesh::SetBoneWeightsImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, weights);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_bindposes() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_bindposes");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bindposes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Mesh::set_bindposes");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canAccess() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_canAccess");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_vertexCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_vertexCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_subMeshCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::get_subMeshCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_subMeshCount(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::set_subMeshCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSubMesh(int index, BNM::IL2CPP::Il2CppObject* desc, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSubMesh", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, desc, flags);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bounds(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearImpl(bool keepVertexLayout) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Mesh::ClearImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, keepVertexLayout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateBoundsImpl(int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::RecalculateBoundsImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateNormalsImpl(int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::RecalculateNormalsImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkDynamicImpl() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::MarkDynamicImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkModified() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::MarkModified");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UploadMeshDataImpl(bool markNoLongerReadable) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Mesh::UploadMeshDataImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, markNoLongerReadable);
		}
		/* @brief Orig Type: UnityEngine.MeshTopology */
		template <typename T = int> T GetTopologyImpl(int submesh) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::GetTopologyImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, submesh);
		}
		/* @brief Orig Type: UnityEngine.Rendering.VertexAttribute */
		template <typename T = int> static T GetUVChannel(int uvIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUVChannel", 1);
			return __bnm__method__(uvIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DefaultDimensionForChannel(int channel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultDimensionForChannel", 1);
			return __bnm__method__(channel);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetAllocArrayFromChannel(int channel, int format, int dim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllocArrayFromChannel", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, format, dim);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetAllocArrayFromChannel_1(int channel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllocArrayFromChannel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSizedArrayForChannel(int channel, int format, int dim, BNM::IL2CPP::Il2CppObject* values, int valuesArrayLength, int valuesStart, int valuesCount, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSizedArrayForChannel", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, format, dim, values, valuesArrayLength, valuesStart, valuesCount, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSizedNativeArrayForChannel(int channel, int format, int dim, BNM::Types::nuint values, int valuesArrayLength, int valuesStart, int valuesCount, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSizedNativeArrayForChannel", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, format, dim, values, valuesArrayLength, valuesStart, valuesCount, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetArrayForChannel(int channel, int format, int dim, void* values, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetArrayForChannel", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, format, dim, values, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetArrayForChannel_1(int channel, void* values, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetArrayForChannel", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, values, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetListForChannel(int channel, int format, int dim, void* /*GENERICTYPE*/ values, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetListForChannel", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, format, dim, values, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetListForChannel_1(int channel, void* /*GENERICTYPE*/ values, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetListForChannel", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, values, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetListForChannel(void* /*GENERICTYPE*/ buffer, int capacity, int channel, int dim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListForChannel", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, capacity, channel, dim);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetListForChannel_1(void* /*GENERICTYPE*/ buffer, int capacity, int channel, int dim, int channelType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListForChannel", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, capacity, channel, dim, channelType);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_vertices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertices", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_vertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_normals() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_normals", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_normals(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_normals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_tangents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tangents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tangents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tangents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv3() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv3", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv3", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv4() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv4", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv4", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv5() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv5", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv5", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv6() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv6", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv6(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv6", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv7() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv7", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv7", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv8() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv8", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_uv8(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv8", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_colors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_colors32() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colors32", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colors32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colors32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVertices(void* /*GENERICTYPE*/ vertices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices(void* /*GENERICTYPE*/ inVertices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices_1(void* /*GENERICTYPE*/ inVertices, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices_2(void* /*GENERICTYPE*/ inVertices, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices_3(void* /*GENERICTYPE*/ inVertices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices_4(void* /*GENERICTYPE*/ inVertices, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices_5(void* /*GENERICTYPE*/ inVertices, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inVertices, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals(void* /*GENERICTYPE*/ inNormals) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals_1(void* /*GENERICTYPE*/ inNormals, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals_2(void* /*GENERICTYPE*/ inNormals, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals_3(void* /*GENERICTYPE*/ inNormals) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals_4(void* /*GENERICTYPE*/ inNormals, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetNormals_5(void* /*GENERICTYPE*/ inNormals, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormals", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inNormals, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTangents(void* /*GENERICTYPE*/ inTangents) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTangents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inTangents);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTangents_1(void* /*GENERICTYPE*/ inTangents, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTangents", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inTangents, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTangents_2(void* /*GENERICTYPE*/ inTangents, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTangents", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inTangents, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColors(void* /*GENERICTYPE*/ inColors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inColors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColors_1(void* /*GENERICTYPE*/ inColors, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColors", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inColors, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColors_2(void* /*GENERICTYPE*/ inColors, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColors", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inColors, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUvsImpl(int uvIndex, int dim, void* /*GENERICTYPE*/ uvs, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUvsImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uvIndex, dim, uvs, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs(int channel, void* /*GENERICTYPE*/ uvs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_1(int channel, void* /*GENERICTYPE*/ uvs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_2(int channel, void* /*GENERICTYPE*/ uvs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_3(int channel, void* /*GENERICTYPE*/ uvs, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_4(int channel, void* /*GENERICTYPE*/ uvs, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_5(int channel, void* /*GENERICTYPE*/ uvs, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_6(int channel, void* /*GENERICTYPE*/ uvs, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_7(int channel, void* /*GENERICTYPE*/ uvs, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_8(int channel, void* /*GENERICTYPE*/ uvs, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_9(int channel, void* /*GENERICTYPE*/ uvs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_10(int channel, void* /*GENERICTYPE*/ uvs, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUVs_11(int channel, void* /*GENERICTYPE*/ uvs, int start, int length, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUVs", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs, start, length, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetUVsImpl(int uvIndex, void* /*GENERICTYPE*/ uvs, int dim) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUVsImpl", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uvIndex, uvs, dim);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetUVs(int channel, void* /*GENERICTYPE*/ uvs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, uvs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_vertexAttributeCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertexAttributeCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertexBufferParams(int vertexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertexBufferParams", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, attributes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertexBufferData(void* /*GENERICTYPE*/ data, int dataStart, int meshBufferStart, int count, int stream, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertexBufferData", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataStart, meshBufferStart, count, stream, flags);
		}
		/* @brief Orig Type: UnityEngine.Mesh/MeshDataArray */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllocateWritableMeshData(int meshCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateWritableMeshData", 1);
			return __bnm__method__(meshCount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ApplyAndDisposeWritableMeshData(BNM::IL2CPP::Il2CppObject* data, UnityEngine::Mesh* mesh, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyAndDisposeWritableMeshData", 3);
			return __bnm__method__(data, mesh, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrintErrorCantAccessIndices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintErrorCantAccessIndices", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckCanAccessSubmesh(int submesh, bool errorAboutTriangles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCanAccessSubmesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh, errorAboutTriangles);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckCanAccessSubmeshTriangles(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCanAccessSubmeshTriangles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckCanAccessSubmeshIndices(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCanAccessSubmeshIndices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_triangles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triangles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_triangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triangles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTriangles(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTriangles_1(int submesh, bool applyBaseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTriangles_2(void* /*GENERICTYPE*/ triangles, int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTriangles_3(void* /*GENERICTYPE*/ triangles, int submesh, bool applyBaseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangles", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndices(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndices_1(int submesh, bool applyBaseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndices", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetIndices_2(void* /*GENERICTYPE*/ indices, int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndices", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetIndices_3(void* /*GENERICTYPE*/ indices, int submesh, bool applyBaseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndices", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, submesh, applyBaseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndexBufferData(void* /*GENERICTYPE*/ data, int dataStart, int meshBufferStart, int count, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndexBufferData", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataStart, meshBufferStart, count, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndexBufferData_1(void* data, int dataStart, int meshBufferStart, int count, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndexBufferData", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataStart, meshBufferStart, count, flags);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetIndexCount(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexCount", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckIndicesArrayRange(int valuesLength, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIndicesArrayRange", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](valuesLength, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTrianglesImpl(int submesh, int indicesFormat, BNM::IL2CPP::Il2CppObject* triangles, int trianglesArrayLength, int start, int length, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTrianglesImpl", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh, indicesFormat, triangles, trianglesArrayLength, start, length, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, int trianglesStart, int trianglesLength, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, trianglesStart, trianglesLength, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles_3(void* /*GENERICTYPE*/ triangles, int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles_4(void* /*GENERICTYPE*/ triangles, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriangles_5(void* /*GENERICTYPE*/ triangles, int trianglesStart, int trianglesLength, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriangles", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, trianglesStart, trianglesLength, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int topology, int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndices", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, topology, submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndices_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int topology, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndices", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, topology, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndices_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int indicesStart, int indicesLength, int topology, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndices", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, indicesStart, indicesLength, topology, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndices_3(void* /*GENERICTYPE*/ indices, int topology, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndices", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, topology, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIndices_4(void* /*GENERICTYPE*/ indices, int indicesStart, int indicesLength, int topology, int submesh, bool calculateBounds, int baseVertex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIndices", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, indicesStart, indicesLength, topology, submesh, calculateBounds, baseVertex);
		}
		/* @brief Orig Type: UnityEngine.BoneWeight[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_boneWeights() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_boneWeights", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_boneWeights(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_boneWeights", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear(bool keepVertexLayout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keepVertexLayout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateNormals() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateNormals", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateBounds_1(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateNormals_1(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateNormals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkDynamic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDynamic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UploadMeshData(bool markNoLongerReadable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadMeshData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markNoLongerReadable);
		}
		/* @brief Orig Type: UnityEngine.MeshTopology */
		template <typename T = int> T GetTopology(int submesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopology", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](submesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVertexAttribute_Injected(int index, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Mesh::GetVertexAttribute_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSubMesh_Injected(int index, BNM::IL2CPP::Il2CppObject* desc, int flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Mesh::SetSubMesh_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, desc, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_bounds_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Mesh::get_bounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_bounds_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Mesh::set_bounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
