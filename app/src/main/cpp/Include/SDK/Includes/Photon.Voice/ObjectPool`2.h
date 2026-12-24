#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ObjectPool$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ObjectPool`2", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T capacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_capacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("capacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInfo */
			template <typename T = void*> T info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInfo */
			void set_info(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TType[] */
			template <typename T = void*> T freeObj() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("freeObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TType[] */
			void set_freeObj(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("freeObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T pos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_pos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T inited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_inited(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TType */
			template <typename T = void*> T createObject(void* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T destroyObject(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("destroyObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T infosMatch(void* i0, void* i1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("infosMatch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LogPrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogPrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(void* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: TInfo */
			template <typename T = void*> T get_Info() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TType */
			template <typename T = void*> T AcquireOrCreate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireOrCreate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TType */
			template <typename T = void*> T AcquireOrCreate_1(void* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireOrCreate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Release(void* obj, void* objInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, objInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Release_1(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
