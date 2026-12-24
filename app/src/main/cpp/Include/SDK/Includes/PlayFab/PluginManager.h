#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PluginManager : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PluginManager", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<PlayFab.PluginContractKey,PlayFab.IPlayFabPlugin> */
		template <typename T = void* /*GENERICTYPE*/> T plugins() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("plugins");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<PlayFab.PluginContractKey,PlayFab.IPlayFabPlugin> */
		void set_plugins(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("plugins");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PluginManager */
		template <typename T = PlayFab::PluginManager*> static T Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PluginManager */
		static void set_Instance(PlayFab::PluginManager* value) {
			static BNM::Field<PlayFab::PluginManager*> __bnm__field__ = StaticClass().GetField("Instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetPlugin(int contract, BNM::Structures::Mono::String* instanceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlugin", 2);
			return __bnm__method__(contract, instanceName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPlugin(BNM::IL2CPP::Il2CppObject* plugin, int contract, BNM::Structures::Mono::String* instanceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlugin", 3);
			return __bnm__method__(plugin, contract, instanceName);
		}
		/* @brief Orig Type: PlayFab.IPlayFabPlugin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPluginInternal(int contract, BNM::Structures::Mono::String* instanceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPluginInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contract, instanceName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPluginInternal(BNM::IL2CPP::Il2CppObject* plugin, int contract, BNM::Structures::Mono::String* instanceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPluginInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](plugin, contract, instanceName);
		}
		/* @brief Orig Type: PlayFab.IPlayFabPlugin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePlugin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePlugin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: PlayFab.ITransportPlugin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePlayFabTransportPlugin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePlayFabTransportPlugin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
