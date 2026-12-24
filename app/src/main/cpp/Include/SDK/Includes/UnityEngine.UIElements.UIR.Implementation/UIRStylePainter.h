#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			namespace Implementation {
				class UIRStylePainter : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.UIR.Implementation", "UIRStylePainter", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChain */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Owner() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Owner");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChain */
					void set_m_Owner(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Owner");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/Entry> */
					template <typename T = void* /*GENERICTYPE*/> T m_Entries() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Entries");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/Entry> */
					void set_m_Entries(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Entries");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Atlas() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Atlas");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.AtlasBase */
					void set_m_Atlas(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Atlas");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.VectorImageManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VectorImageManager() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VectorImageManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.VectorImageManager */
					void set_m_VectorImageManager(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VectorImageManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/Entry */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentEntry() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentEntry");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/Entry */
					void set_m_CurrentEntry(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentEntry");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/ClosingInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClosingInfo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClosingInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/ClosingInfo */
					void set_m_ClosingInfo(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClosingInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_MaskDepth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaskDepth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_MaskDepth(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaskDepth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_StencilRef() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StencilRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_StencilRef(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StencilRef");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.BMPAlloc */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClipRectID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClipRectID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.BMPAlloc */
					void set_m_ClipRectID(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClipRectID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_SVGBackgroundEntryIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SVGBackgroundEntryIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_SVGBackgroundEntryIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SVGBackgroundEntryIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/TempDataAlloc`1<UnityEngine.UIElements.Vertex> */
					template <typename T = void* /*GENERICTYPE*/> T m_VertsPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VertsPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/TempDataAlloc`1<UnityEngine.UIElements.Vertex> */
					void set_m_VertsPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_VertsPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/TempDataAlloc`1<System.UInt16> */
					template <typename T = void* /*GENERICTYPE*/> T m_IndicesPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IndicesPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/TempDataAlloc`1<System.UInt16> */
					void set_m_IndicesPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_IndicesPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.MeshWriteData> */
					template <typename T = void* /*GENERICTYPE*/> T m_MeshWriteDataPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshWriteDataPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.MeshWriteData> */
					void set_m_MeshWriteDataPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MeshWriteDataPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_NextMeshWriteDataPoolItem() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextMeshWriteDataPoolItem");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_NextMeshWriteDataPoolItem(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NextMeshWriteDataPoolItem");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AllocRawVertsIndicesDelegate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllocRawVertsIndicesDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					void set_m_AllocRawVertsIndicesDelegate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AllocRawVertsIndicesDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AllocThroughDrawMeshDelegate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllocThroughDrawMeshDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					void set_m_AllocThroughDrawMeshDelegate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AllocThroughDrawMeshDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AllocThroughDrawGradientsDelegate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllocThroughDrawGradientsDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/AllocMeshData/Allocator */
					void set_m_AllocThroughDrawGradientsDelegate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AllocThroughDrawGradientsDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $meshGenerationContext$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$meshGenerationContext$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					void set_$meshGenerationContext$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$meshGenerationContext$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $currentElement$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$currentElement$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
					void set_$currentElement$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$currentElement$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T $totalVertices$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$totalVertices$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_$totalVertices$(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$totalVertices$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T $totalIndices$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$totalIndices$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_$totalIndices$(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$totalIndices$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $disposed$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$disposed$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPooledMeshWriteData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooledMeshWriteData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocRawVertsIndices(BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject* allocatorData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocRawVertsIndices", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, allocatorData);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocThroughDrawMesh(BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject* allocatorData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocThroughDrawMesh", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, allocatorData);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocThroughDrawGradients(BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject* allocatorData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocThroughDrawGradients", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, allocatorData);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshGenerationContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_meshGenerationContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshGenerationContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentElement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentElement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_currentElement(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentElement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/Entry> */
					template <typename T = void* /*GENERICTYPE*/> T get_entries() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_entries", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/ClosingInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_closingInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_closingInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_totalVertices() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalVertices", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_totalVertices(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_totalVertices", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_totalIndices() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalIndices", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_totalIndices(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_totalIndices", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_disposed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_disposed(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose_1(bool disposing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Begin(BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LandClipUnregisterMeshDrawCommand(BNM::IL2CPP::Il2CppObject* cmd) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LandClipUnregisterMeshDrawCommand", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cmd);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LandClipRegisterMesh(void* /*GENERICTYPE*/ vertices, void* /*GENERICTYPE*/ indices, int indexOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LandClipRegisterMesh", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, indices, indexOffset);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AddGradientsEntry(int vertexCount, int indexCount, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* material, int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGradientsEntry", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, texture, material, flags);
					}
					/* @brief Orig Type: UnityEngine.UIElements.MeshWriteData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T DrawMesh(int vertexCount, int indexCount, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* material, int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMesh", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, texture, material, flags);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawText(BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawText", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textParams, handle, pixelsPerPoint);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawTextNative(BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTextNative", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textParams, handle, pixelsPerPoint);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawTextCore(BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTextCore", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textParams, handle, pixelsPerPoint);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawRectangle(BNM::IL2CPP::Il2CppObject* rectParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRectangle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectParams);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawBorder(BNM::IL2CPP::Il2CppObject* borderParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawBorder", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](borderParams);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawImmediate(BNM::IL2CPP::Il2CppObject* callback, bool cullingEnabled) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawImmediate", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, cullingEnabled);
					}
					/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualElement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualElement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawVisualElementBackground() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawVisualElementBackground", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawVisualElementBorder() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawVisualElementBorder", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ApplyVisualElementClipping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyVisualElementClipping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.UInt16[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AdjustSpriteWinding(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustSpriteWinding", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, indices);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawSprite(BNM::IL2CPP::Il2CppObject* rectParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawSprite", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectParams);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawVectorImage(BNM::IL2CPP::Il2CppObject* rectParams) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawVectorImage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectParams);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ValidateMeshWriteData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateMeshWriteData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GenerateStencilClipEntryForRoundedRectBackground() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateStencilClipEntryForRoundedRectBackground", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GenerateStencilClipEntryForSVGBackground() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateStencilClipEntryForSVGBackground", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
