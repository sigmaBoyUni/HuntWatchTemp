#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass38_0$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass38_0`2", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: LitJson.ImporterFunc`2<TJson,TValue> */
		template <typename T = void* /*GENERICTYPE*/> T importer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("importer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.ImporterFunc`2<TJson,TValue> */
		void set_importer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("importer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RegisterImporterb__0(BNM::IL2CPP::Il2CppObject* input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RegisterImporter>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
		}
		
	};
}
