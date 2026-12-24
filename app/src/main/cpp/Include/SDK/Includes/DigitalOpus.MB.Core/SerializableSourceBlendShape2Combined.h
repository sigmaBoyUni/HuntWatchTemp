#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class SerializableSourceBlendShape2Combined : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "SerializableSourceBlendShape2Combined", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.GameObject[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T srcGameObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject[] */
				void set_srcGameObject(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("srcGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T srcBlendShapeIdx() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcBlendShapeIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_srcBlendShapeIdx(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("srcBlendShapeIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T combinedMeshTargetGameObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combinedMeshTargetGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject[] */
				void set_combinedMeshTargetGameObject(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("combinedMeshTargetGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T blendShapeIdx() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blendShapeIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_blendShapeIdx(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("blendShapeIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetBuffers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* srcGameObjs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* srcBlendShapeIdxs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targGameObjs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targBlendShapeIdx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBuffers", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcGameObjs, srcBlendShapeIdxs, targGameObjs, targBlendShapeIdx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DebugPrint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugPrint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeKey,DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeValue> */
				template <typename T = void* /*GENERICTYPE*/> T GenerateMapFromSerializedData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMapFromSerializedData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
