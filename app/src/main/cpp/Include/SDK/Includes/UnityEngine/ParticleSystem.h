#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ParticleSystem : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ParticleSystem", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPlaying() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystem::get_isPlaying");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isEmitting() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystem::get_isEmitting");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isStopped() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystem::get_isStopped");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_particleCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystem::get_particleCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetParticles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** particles, int size, int offset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int, int))BNM::GetExternMethod("UnityEngine::ParticleSystem::SetParticles");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, particles, size, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetParticles_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** particles, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParticles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](particles, size);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetParticles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** particles, int size, int offset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int, int))BNM::GetExternMethod("UnityEngine::ParticleSystem::GetParticles");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, particles, size, offset);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetParticles_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** particles, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParticles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](particles, size);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetParticles_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** particles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParticles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](particles);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Play(bool withChildren) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::ParticleSystem::Play");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, withChildren);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Play_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop(bool withChildren, int stopBehavior) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, int))BNM::GetExternMethod("UnityEngine::ParticleSystem::Stop");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, withChildren, stopBehavior);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop_1(bool withChildren) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](withChildren);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Emit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit_Internal(int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::ParticleSystem::Emit_Internal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit_1(BNM::IL2CPP::Il2CppObject* emitParams, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Emit", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](emitParams, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EmitOld_Internal(BNM::IL2CPP::Il2CppObject* particle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ParticleSystem::EmitOld_Internal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, particle);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/MainModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_main() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_main", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/EmissionModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_emission() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_emission", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/ShapeModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_shape() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shape", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/TriggerModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trigger() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trigger", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 velocity, float size, float lifetime, BNM::Structures::Unity::Color32 color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Emit", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, velocity, size, lifetime, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit_3(BNM::IL2CPP::Il2CppObject* particle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Emit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](particle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Emit_Injected(BNM::IL2CPP::Il2CppObject* emitParams, int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::ParticleSystem::Emit_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, emitParams, count);
		}
		
	};
}
