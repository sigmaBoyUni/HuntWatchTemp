#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AssetFileNameExtensionAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AssetFileNameExtensionAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $preferredExtension$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$preferredExtension$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$preferredExtension$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$preferredExtension$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T $otherExtensions$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$otherExtensions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
		void set_$otherExtensions$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$otherExtensions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
