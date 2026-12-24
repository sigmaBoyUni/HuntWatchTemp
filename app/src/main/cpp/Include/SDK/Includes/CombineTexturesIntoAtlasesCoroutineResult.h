#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CombineTexturesIntoAtlasesCoroutineResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CombineTexturesIntoAtlasesCoroutineResult", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T success() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("success");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_success(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("success");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isFinished() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isFinished(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
