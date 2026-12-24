#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class DisallowModificationsInAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "DisallowModificationsInAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: Sirenix.OdinInspector.PrefabKind */
			template <typename T = int> T PrefabKind() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrefabKind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.PrefabKind */
			void set_PrefabKind(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrefabKind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
