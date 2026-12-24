#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass37_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass37_0`1", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: LitJson.ExporterFunc`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T exporter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exporter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.ExporterFunc`1<T> */
		void set_exporter(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("exporter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterExporterb__0(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RegisterExporter>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, writer);
		}
		
	};
}
