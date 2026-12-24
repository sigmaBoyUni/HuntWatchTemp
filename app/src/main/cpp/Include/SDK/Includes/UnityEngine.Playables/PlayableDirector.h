#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class PlayableDirector : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableDirector", BNM::Image("UnityEngine.DirectorModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			template <typename T = void* /*GENERICTYPE*/> T played() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("played");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			void set_played(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("played");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			template <typename T = void* /*GENERICTYPE*/> T paused() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paused");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			void set_paused(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("paused");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			template <typename T = void* /*GENERICTYPE*/> T stopped() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stopped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.Playables.PlayableDirector> */
			void set_stopped(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("stopped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_time() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Playables::PlayableDirector::get_time");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_duration() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Playables::PlayableDirector::get_duration");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Play() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Playables::PlayableDirector::Play");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnPlayableDirectorPlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnPlayableDirectorPlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnPlayableDirectorPause() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnPlayableDirectorPause", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnPlayableDirectorStop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnPlayableDirectorStop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
