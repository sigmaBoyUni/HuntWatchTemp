#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DayCycleTexturesSO : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DayCycleTexturesSO", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: DayCycleTextureMoment[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T moments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("moments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DayCycleTextureMoment[] */
		void set_moments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("moments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
