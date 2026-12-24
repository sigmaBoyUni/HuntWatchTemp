#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRKtxTexture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRKtxTexture", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T KTX_TTF_BC7_RGBA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KTX_TTF_BC7_RGBA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_KTX_TTF_BC7_RGBA(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("KTX_TTF_BC7_RGBA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T KTX_TTF_ASTC_4x4_RGBA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KTX_TTF_ASTC_4x4_RGBA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_KTX_TTF_ASTC_4x4_RGBA(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("KTX_TTF_ASTC_4x4_RGBA");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Load(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* ktxData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 2);
			return __bnm__method__(data, ktxData);
		}
		
	};
}
