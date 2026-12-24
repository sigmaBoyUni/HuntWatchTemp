#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class InteractionLayerSettings : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "InteractionLayerSettings", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T k_DefaultLayerName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultLayerName");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_k_DefaultLayerName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_DefaultLayerName");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T layerSize() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerSize");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_layerSize(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerSize");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T builtInLayerSize() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("builtInLayerSize");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_builtInLayerSize(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("builtInLayerSize");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_LayerNames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayerNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set_m_LayerNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_LayerNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsLayerEmpty(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLayerEmpty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetLayerNameAt(int index, BNM::Structures::Mono::String* layerName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerNameAt", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, layerName);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetLayerNameAt(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerNameAt", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetLayer(BNM::Structures::Mono::String* layerName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layerName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetLayerNamesAndValues(void* /*GENERICTYPE*/ names, void* /*GENERICTYPE*/ values) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerNamesAndValues", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](names, values);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeSerialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnAfterDeserialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
