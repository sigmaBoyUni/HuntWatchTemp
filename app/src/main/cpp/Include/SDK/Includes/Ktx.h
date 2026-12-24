#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Ktx : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Ktx", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T LoadKtxFromMemory(BNM::Types::nuint dataPtr, BNM::Types::uint length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadKtxFromMemory", 2);
			return __bnm__method__(dataPtr, length);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetKtxTextureWidth(BNM::Types::nuint texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKtxTextureWidth", 1);
			return __bnm__method__(texture);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetKtxTextureHeight(BNM::Types::nuint texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKtxTextureHeight", 1);
			return __bnm__method__(texture);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TranscodeKtxTexture(BNM::Types::nuint texture, BNM::Types::uint format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranscodeKtxTexture", 2);
			return __bnm__method__(texture, format);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetKtxTextureSize(BNM::Types::nuint texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKtxTextureSize", 1);
			return __bnm__method__(texture);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKtxTextureData(BNM::Types::nuint texture, BNM::Types::nuint textureData, BNM::Types::uint bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKtxTextureData", 3);
			return __bnm__method__(texture, textureData, bufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyKtxTexture(BNM::Types::nuint texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyKtxTexture", 1);
			return __bnm__method__(texture);
		}
		
	};
}
