#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ObjectPools : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ObjectPools", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: ObjectPools */
		template <typename T = GlobalNamespace::ObjectPools*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: ObjectPools */
		static void set_instance(GlobalNamespace::ObjectPools* value) {
			static BNM::Field<GlobalNamespace::ObjectPools*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<SinglePool> */
		template <typename T = void* /*GENERICTYPE*/> T pools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<SinglePool> */
		void set_pools(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,SinglePool> */
		template <typename T = void* /*GENERICTYPE*/> T lookUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lookUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,SinglePool> */
		void set_lookUp(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lookUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $initialized$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$initialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$initialized$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$initialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_initialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_initialized(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: SinglePool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPoolByHash(int hash) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoolByHash", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash);
		}
		/* @brief Orig Type: SinglePool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPoolByObjectType(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoolByObjectType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate_1(int hash) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate_2(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, position);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate_3(int hash, BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, position);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate_4(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, position, rotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Destroy(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
