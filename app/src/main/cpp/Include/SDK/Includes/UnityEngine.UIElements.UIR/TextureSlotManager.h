#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class TextureSlotManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "TextureSlotManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T k_SlotCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SlotCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_k_SlotCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_SlotCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T slotIds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slotIds");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_slotIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("slotIds");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T textureTableId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureTableId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_textureTableId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("textureTableId");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextureId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Textures() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Textures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.TextureId[] */
				void set_m_Textures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Textures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Tickets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tickets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_Tickets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Tickets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentTicket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTicket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentTicket(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentTicket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_FirstUsedTicket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstUsedTicket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_FirstUsedTicket(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstUsedTicket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector4[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_GpuTextures() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GpuTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector4[] */
				void set_m_GpuTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_GpuTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $FreeSlots$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FreeSlots$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$FreeSlots$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FreeSlots$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextureRegistry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T textureRegistry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureRegistry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.TextureRegistry */
				void set_textureRegistry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureRegistry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartNewBatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNewBatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkUsed(int slotIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkUsed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slotIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FreeSlots() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FreeSlots", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FreeSlots(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FreeSlots", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindOldestSlot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOldestSlot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Bind(BNM::IL2CPP::Il2CppObject* id, int slot, BNM::IL2CPP::Il2CppObject* mat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, slot, mat);
				}
				
			};
		}
	}
}
