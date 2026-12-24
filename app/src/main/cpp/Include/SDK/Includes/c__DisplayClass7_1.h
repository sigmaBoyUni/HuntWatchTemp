#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass7_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass7_1", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T i() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("i");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_i(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("i");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/<>c__DisplayClass7_0 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CS$$$8__locals1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/<>c__DisplayClass7_0 */
		void set_CS$$$8__locals1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _CollectPropertyNamesb__0(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<_CollectPropertyNames>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
