#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Pooling {
						class LinkedPool$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling", "LinkedPool`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Func`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_CreateFunc() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CreateFunc");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Func`1<T> */
							void set_m_CreateFunc(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CreateFunc");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Action`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_ActionOnGet() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Action`1<T> */
							void set_m_ActionOnGet(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Action`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_ActionOnRelease() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Action`1<T> */
							void set_m_ActionOnRelease(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Action`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_ActionOnDestroy() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnDestroy");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Action`1<T> */
							void set_m_ActionOnDestroy(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnDestroy");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T m_Limit() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Limit");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_m_Limit(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Limit");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1/LinkedPoolItem<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_PoolFirst() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PoolFirst");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1/LinkedPoolItem<T> */
							void set_m_PoolFirst(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PoolFirst");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1/LinkedPoolItem<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_NextAvailableListItem() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextAvailableListItem");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1/LinkedPoolItem<T> */
							void set_m_NextAvailableListItem(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_NextAvailableListItem");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_CollectionCheck() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CollectionCheck");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_CollectionCheck(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CollectionCheck");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T $countInactive$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$countInactive$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_$countInactive$(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$countInactive$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T get_countInactive() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_countInactive", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_countInactive(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_countInactive", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T Get() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.PooledObject`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T Get_1(void** v) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Release(void* item) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Clear() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Dispose() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
