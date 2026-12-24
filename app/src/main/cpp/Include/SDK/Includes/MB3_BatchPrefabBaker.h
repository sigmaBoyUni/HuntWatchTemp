#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_BatchPrefabBaker : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_BatchPrefabBaker", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		template <typename T = int> T LOG_LEVEL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		void set_LOG_LEVEL(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB3_BatchPrefabBaker/MB3_PrefabBakerRow[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T prefabRows() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefabRows");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB3_BatchPrefabBaker/MB3_PrefabBakerRow[] */
		void set_prefabRows(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("prefabRows");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T outputPrefabFolder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputPrefabFolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_outputPrefabFolder(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("outputPrefabFolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateSourceAndResultPrefabInstances() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSourceAndResultPrefabInstances", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
