#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_MultiMaterialTexArray : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_MultiMaterialTexArray", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T combinedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combinedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_combinedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("combinedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<MB_TexArraySlice> */
		template <typename T = void* /*GENERICTYPE*/> T slices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<MB_TexArraySlice> */
		void set_slices(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("slices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<MB_TexArrayForProperty> */
		template <typename T = void* /*GENERICTYPE*/> T textureProperties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<MB_TexArrayForProperty> */
		void set_textureProperties(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
