#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass188_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass188_0", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebClient */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.AsyncOperation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncOp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncOp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.AsyncOperation */
		void set_asyncOp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncOp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UploadValuesAsyncb__0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* result, BNM::IL2CPP::Il2CppObject* error, BNM::IL2CPP::Il2CppObject* uploadAsyncOp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UploadValuesAsync>b__0", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, error, uploadAsyncOp);
		}
		
	};
}
